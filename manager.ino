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
 *  - [Unsigned Long over I2C w/ Unions](https://forum.arduino.cc/t/sending-unsigned-long-over-i2c/551517/6)
 */

// I2C Communications
#include <Wire.h>
// I2C LCD
#include <LiquidCrystal_I2C.h>

// Pin Setup

// Pins for LEDs to quickly denote system state.
// Backup for LCD & fast recognition of state
const int standbyPin = 13; // Red
const int focusPin = 12; // Blue
const int breakPin = 11; // Green

// Track System State
boolean stateUpdate = false; // init as false, change when update occurs, reset on parse
// Store states as strings since we're printing it to LCD anyways
const String standbyString = "Standby";
const String focusString = "Focus";
const String breakString = "Break";
String currentState = standbyString;

// yes, currentState will also store state, but this explicitly reminds
// invokers that the string being used the currentState string, making how it
// works a little clearer.
void updateState(String state){
  stateUpdate = false;
  if(state == "Standby"){
    // Light Red LED, turn off others
    // LCD Update
  }
  else if(state == "Focus"){
    // ditto, but blue
    // LCD Update
  }
  else if(state == "Break"){
    // once again, the same as standby, but turn on green
    // LCD Update
  }
}

// All handlers assume message sent correctly.
// Current message design:
// 1. int msgType : defined per module; determines how to process rest of message
// and response(s) to send. 
// 2. * msg : Type defined in function scope, based on msgType.

// Handlers invoked if data available from reading request response.
void clockHandle(){
  if (Wire.available() > 0){
    int msgType = Wire.read(); // There will definitely be less than 255 unique messages, 1 byte for an int is okay.
    // "Time" - Msg contains the time remaining for the current timer
    if(msgType == 0){
      while(Wire.available() > 0){
        // Union trickery to read an unsigned long over I2C.
      }   
    }
    // else ifs to handle different messages...
    // else if(msgType == 1){ ... } ... ad infinitum
  }
}

void ambienceHandle(){
  // Handler code, see clockHandle for template
}

void tuxHandle(){
  // Handler code, see clockHandle template once again :)
}

// Respond procedure functions.
// Determine what to send to modules in response, if a response is required.

void clockRespond(){
}
void ambienceRespond(){
}
void tuxRespond(){
}

void setup() {
  Wire.begin(); // Init connection to I2C Bus
  // LCD Init
  // TODO: LCD boilerplate init code here
}

void loop() {
  // Request info from known modules like they're sensors
  Wire.requestFrom(clockAddr, msgSize);
  clockHandle();
  Wire.requestFrom(ambienceAddr, msgSize);
  ambienceHandle();
  Wire.requestFrom(tuxAddr, msgSize);
  tuxHandle();
  
  // Do not respond just yet. Messages from one module might override another, or modify another's behavior.
  // Handlers set variables meant to handle this information. Once current state of system is decided, send responses!

  // If the system's study state (Standby, Break, Focus) has been changed, update LEDs & LCD thusly.
  if(stateUpdate == true){
    updateState(currentState);
  }

  clockRespond();
  ambienceRespond();
  tuxRespond();
}
