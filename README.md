# Smart Trash Bin

An **Arduino-based** touchless trash bin that opens its lid automatically when it detects an object (like a hand or piece of trash) within range

---

## Circuit Schematic:

<p align="center">
  <img src="schematic-diagram.png" width="600">
</p>

---

## Components:

- **Microcontroller:** Arduino Nano  
- **Distance Sensor:** HC-SR04 Ultrasonic Sensor  
- **Actuator:** SG90 Micro Servo Motor  
- **Power Supply:** 9V Battery

---

## Logic:

### 1️⃣ Object Detection

The ultrasonic sensor emits a sound pulse and waits for the echo to return

### 2️⃣ Distance Calculation

The time taken for the pulse to return is converted to cm using the formula:

$$
Distance (cm) = \frac{Duration}{58.82}
$$

### 3️⃣ Lid Control

* If Distance < 10cm: The Servo rotates to 180° (Lid Opens)
* Delay: It waits for 1500ms to allow you to drop the trash
* Reset: If no object is detected, the Servo returns to 0° (Lid Closes)