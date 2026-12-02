#include <Servo.h>
int servoState = 1;
int buttonPin = 13;
int buttonNew;
int buttonOld = 0;
int servoPin = 9;
int servoOpen = 600;
int servoClose = 1830;
int dt = 200;
Servo myServo;
int buttonVal;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  myServo.attach(servoPin);
  pinMode(buttonPin,INPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  buttonVal = digitalRead(buttonPin);
  Serial.println(buttonVal);
  buttonNew = digitalRead(buttonPin);
  if (buttonOld == 0 && buttonNew == 1) {
    if (servoState == 1) {
      myServo.writeMicroseconds(1830);
      servoState = 0;
      delay(800);
    }
    else {
      myServo.writeMicroseconds(600);
      servoState = 1;
      delay(800);
    }
  }
  buttonOld = buttonNew;
  delay(200);


  
}