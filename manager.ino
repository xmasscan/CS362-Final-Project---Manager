/*
 * Michael Hanif Khan | 663683583 | mkhan398@uic.edu
 * CS362 Final Project - Tux Study Buddy - Manager Module
 * Team: 60 | Teammates: Bhumika, Dima, Max
 *
 * Description:
 *  This is the code for the "manager" module in our "Tux Study Buddy" final
 *  project. It recieves information from modules on the bus, checks known
 *  addresses for connections, and processes information from Arduinos
 *  periodically.
 *
 *  On the I2C Bus, it is the *master*.
 *  The modules it communicates with are the *slaves*.
 *  (That being said, I will refer to these bus roles as "manager" and "worker"
 *  respectively. It makes more sense in the scope of this project, anyhow. )
 *
 *  NOTE: References formatted like Markdown links.
 *  e.g. [Reference Name](www.reference-link.com/fakelink)
 *
 *  References:
 *  - [LiquidCrystal_I2C Github](https://github.com/johnrickman/LiquidCrystal_I2C?tab=readme-ov-file) 
 *  - [Arduino Docs - Wire.h](https://docs.arduino.cc/language-reference/en/functions/communication/wire/)
 *  - [Instructables - I2C w/ Multiple Slaves](https://www.instructables.com/Arduino-I2C-and-Multiple-Slaves/)
 */

// I2C Communications
#include <Wire.h>
// I2C LCD
#include <LiquidCrystal_I2C.h>

void setup() {
}

void loop() {
}
