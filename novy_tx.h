#pragma once
#include "esphome.h"
#include <RCSwitch.h>

class NovyTransmitter
{
private:
	RCSwitch mySwitch;
	int pin_;

public:
	NovyTransmitter(int pin) { pin_ = pin; }

	void init()
	{
		mySwitch.enableTransmit(pin_);
		mySwitch.setProtocol(11);
		mySwitch.setPulseLength(350);		// Perfect 350us calibration
		mySwitch.setRepeatTransmit(15); // Robust retry insurance
	}

	void send_cmd(unsigned long code)
	{
		int bit_length = (code > 2000) ? 18 : 12;
		mySwitch.send(code, bit_length);
	}
};

inline NovyTransmitter novy_hardware(22); // Connect TX Data pin to GPIO 22