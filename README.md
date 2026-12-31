# Automatic-Night-Lamp
# Automatic Night Lamp using LDR Sensor

## Project Description
This project automatically controls an LED using an LDR light sensor and Arduino Uno.

## Components Used
- Arduino Uno
- LDR Sensor
- 10kΩ Resistor
- 220Ω Resistor
- LED
- Jumper Wires
- Breadboard

## Working Principle
The LDR detects the surrounding light intensity.

- When it is dark, the LED turns ON.
- When it is bright, the LED turns OFF.

## Sensor Reading Interval
The sensor is read every 500 milliseconds.

## Connections
- LDR connected to A0 using a voltage divider.
- LED connected to digital pin 9 through a 220Ω resistor.

## Software
Arduino IDE / VS Code

## Simulation
Wokwi

## Expected Output
The LED automatically switches ON in darkness and OFF in bright conditions.
