# Smart Parking System using Arduino 🚗

## 📌 Project Overview

This project implements a **Smart Parking System** using Arduino.
It automatically controls a **parking gate** using a servo motor and detects vehicles using **IR sensors**.

An **LCD display** shows the number of available parking slots, while LEDs provide visual feedback during vehicle entry and exit.

The system helps simulate how **automated parking management systems** work in real parking garages.

---

## ⚙️ Components Used

* Arduino Uno
* Servo Motor
* 16x2 I2C LCD Display
* 2 × IR Sensors
* 4 × LEDs
* Resistors
* Breadboard
* Jumper Wires

---

## 🚗 System Operation

### Vehicle Entry

1. The **entry IR sensor** detects a vehicle.
2. LEDs turn on sequentially to indicate system activation.
3. The **servo motor opens the gate**.
4. After the car enters, the gate closes.
5. The number of available parking slots **decreases by one**.
6. The LCD updates the remaining slots.

### Vehicle Exit

1. The **exit IR sensor** detects a vehicle leaving.
2. The gate opens.
3. LEDs light in reverse order.
4. The gate closes again.
5. The number of available slots **increases by one**.
6. The LCD updates the slot count.

### Parking Full Condition

If the parking is full:

* The LCD displays

```
Sorry!
Parking is Full
```

---

## 📟 LCD Display Example

```
Welcome!
Slots left: 3
```

---

## 🎯 Features

* Automatic gate control using a **servo motor**
* Real-time **parking slot counting**
* LCD display for user information
* Visual LED indicators
* Entry and exit detection using IR sensors

---


## 👨‍💻 Author

**Mohamed Elaidey**

Mechatronics Engineering Student [Mansoura Universty]
Interested in Robotics, Embedded Systems, and Control Systems.
