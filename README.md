# Novy ESPHome controls

This project will allow you to take control over Novy cooker hoods like you are used to with the remote, within Home Assistant.
The protocol was completely reverse engineered from scratch using the original remote and a HackRF, greatly reducing the complexity of integration compared to other projects.

![Exposed controls](images/image.png)

---

## Prerequisites

Install the `esphome` tool

```
pip install esphome
```

## Configuration

Rename the `secret.example.yaml` -> `secrets.yaml`

## Installation

```
esphome run novy_gateway.yaml
```

In Home Assistant, make sure to install the ESPHome integration. Once finished it should show up as *"novy-rf-gateway"*. Just add the device, give it a name and you are good to go.
