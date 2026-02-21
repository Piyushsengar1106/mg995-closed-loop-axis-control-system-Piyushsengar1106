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
    if (Serial.available() > 0)
    {
        targetAngle = Serial.parseInt();
        if (targetAngle >= 0 && targetAngle <= 180)
        {
            axisServo.write(targetAngle);
            Serial.print("Servo moved to angle: ");
            Serial.print(targetAngle);
            Serial.println(" degrees");
        }
        else
        {
            Serial.println("Error: Invalid angle! Enter 0–180 only.");
        }

        // Clear serial buffer
        while (Serial.available() > 0)
        {
            Serial.read();
        }
    }
}