# Room Temperature Monitor

An Arduino-based temperature monitoring system that tracks ambient room temperature in real-time, displays live data, and triggers visual and audible alerts if conditions fall outside a comfortable range (60°F – 80°F).

## Repository Structure
├── docs/
│   ├── cad_render.png                # Enclosure layout blueprint
│   └── wiring_diagram.png            # Circuit schematic
├── images/
│   └── actual_device.jpg             # Physical build photo
└── src/
    └── TempMonitor/
        └── TempMonitor.ino           # Arduino source code

## Features
* Live Display: 16x2 I2C LCD screen shows the current temperature in Fahrenheit.
* Status Indicators: A green LED indicates safe ambient temperatures.
* Active Alarm System: If the temperature drops below 60°F or exceeds 80°F, a red LED flashes and a piezo buzzer sounds a pulsed warning tone.
* Form Factor: Fully enclosed inside a standalone ABS plastic box with a dedicated power rocker switch.

## Components
* Microcontroller: Arduino Uno
* Sensor: TMP36 Temperature Sensor
* Outputs: 16x2 I2C LCD, Piezo Buzzer, Red LED, Green LED
* Power: 9V Alkaline Battery & Holder, Rocker Switch
* Passives & Hardware: 220Ω & 1kΩ resistors, 22 AWG solid-core wire, prototyping PCB, ABS Enclosure

## Technical Specs
* Operating Voltage: 5V (via Arduino regulator)
* Current Draw: 73 mA (Measured total)
* Battery Life: ~6.8 hours on a standard 9V battery
* Wiring Standard: 22 AWG wire used throughout for secure connections and structural stability.