#include <Servo.h>
Servo servoMain; // Define our Servo
int trigpin = 2;
int echopin = 4;
int distance;
float duration;
float cm;

void setup()
{
  servoMain.attach(7); // servo on digital pin 7
  pinMode(trigpin, OUTPUT);
  pinMode(echopin, INPUT);
}

void loop()
{
  digitalWrite(trigpin, LOW);
  delay(2);
  digitalWrite(trigpin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigpin, LOW);
  duration = pulseIn(echopin, HIGH);
  cm = (duration/58.82);
  distance = cm;

if(distance<10)
  {
  servoMain.write(180); // Turn Servo back to center position (180 degrees)
  delay(1500);
  }
else{
  servoMain.write(0);
  delay(50);
  }
}