#include <Servo.h>

const int pirPin = 2;
const int servoPin = 9;

Servo myServo;

unsigned long lastMotionTime = 0;
const unsigned long noMotionTime = 10000; // 10초

bool lightOn = true;  // 처음에는 불이 켜져 있다고 가정

void setup()
{
  pinMode(pirPin, INPUT);

  myServo.attach(servoPin);
  myServo.write(0);

  Serial.begin(9600);

  lastMotionTime = millis();
}

void loop()
{
  int motion = digitalRead(pirPin);

  // 사람이 움직임
  if (motion == HIGH) {

    lastMotionTime = millis();

    // 불이 꺼져 있다면 다시 켜기
    if (lightOn == false) {

      Serial.println("Motion detected -> Light ON");

      pressSwitch();

      lightOn = true;
    }
  }

  // 움직임이 없는 상태
  else {

    // 10초 이상 움직임이 없고,
    // 현재 불이 켜져 있다면 끄기
    if (millis() - lastMotionTime >= noMotionTime && lightOn == true) {

      Serial.println("No motion for 10 seconds -> Light OFF");

      pressSwitch();

      lightOn = false;
    }
  }

  delay(100);
}


void pressSwitch()
{
  myServo.write(70);
  delay(500);

  myServo.write(0);
  delay(500);
}