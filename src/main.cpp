#include <Arduino.h>
#include <Servo.h>

Servo axisServo;
constexpr int SERVO_PIN = 9;
int targetAngle = 0;
void setup() {
// write your initialization code here
    Serial.begin(9600);
    axisServo.attach(SERVO_PIN);
    Serial.println("========================================");
    Serial.println(" MG995 Closed-Loop Axis Control System ");
    Serial.println(" Enter angle (0 - 180) via Serial ");
    Serial.println("========================================");
}


void loop() {
// write your code here
}