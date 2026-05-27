#include <Servo.h>

Servo panServo;
Servo tiltServo;
int xJoystick = A0;
int yJoystick = A1;

void setup() {

  panServo.attach(2);
  tiltServo.attach(3);
  Serial.begin(9600);

}

void loop() {

  int xValue = analogRead(xJoystick);
  int yValuse = analogRead(yJoystick);

  int panAngle = map(xValue, 0, 1023, 0, 180);
  int tiltAngle = map(yValue, 0, 1023, 0, 180);

  panServo.write(panAngle);
  tiltServo.write(tiltAngle);

  Serial.print("xValue: ");
  Serial.print(xValue);

  Serial.print("yValue: ");
  Serial.print(yValue);
  
  Serial.print("PanAngle: ");
  Serial.print(PanAngle);

  Serial.print("TiltAngle: ");
  Serial.print(tiltAngle);

  Serial.print("\n");
  delay(10);

}
