#include <Servo.h>

Servo myservo1; 
Servo myservo2;

#define LIGHT_SENSOR_LEFT A0
#define LIGHT_SENSOR_RIGHT A1
#define SERVO_PIN1 9
#define SERVO_PIN2 11
#define sv 3
int currentPos = 90;

void setup() {
  myservo1.attach(SERVO_PIN1);
  myservo2.attach(SERVO_PIN2);
  myservo1.write(currentPos);
  myservo2.write(currentPos);
  pinMode(3, OUTPUT);
  myservo1.write(90);
  myservo2.write(90);
  Serial.begin(9600);
}

void loop() {
  int leftLight = analogRead(LIGHT_SENSOR_LEFT);
  int rightLight = analogRead(LIGHT_SENSOR_RIGHT);
  Serial.println(leftLight);
  Serial.println(leftLight);
 if (leftLight && rightLight < 1023){
    if (leftLight > rightLight + 15){
      if (currentPos > 0) {      
        digitalWrite(3, HIGH);      
        currentPos--;     
        myservo1.write(currentPos);
        myservo2.write(currentPos);
        delay(10); 
      }
    }
  

   else if (rightLight > leftLight + 15) {
     if (currentPos < 180) {
       digitalWrite(3, HIGH);
       currentPos++;
       myservo1.write(currentPos);
       myservo2.write(currentPos);
       delay(10);
       }}
 }
 digitalWrite(3, LOW);
  delay(50);
}
