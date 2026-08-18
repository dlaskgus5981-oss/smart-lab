# Smart Lab

PIR 센서와 Arduino Uno, Servo Motor를 이용한 스마트 랩실 프로토타입입니다.

## 프로젝트 목표

랩실 내부의 움직임을 감지하고,
일정 시간 동안 움직임이 없으면 서보모터를 작동시켜
조명 스위치를 물리적으로 누르는 시스템을 구현합니다.

조명이 꺼진 상태에서 움직임이 다시 감지되면
서보모터를 다시 작동시켜 조명을 켜도록 구현했습니다.

## 사용 부품

- Arduino Uno
- PIR Sensor
- Micro Servo

## 핀 연결

- PIR Signal → Arduino D2
- Servo Signal → Arduino D9
- PIR / Servo VCC → 5V
- PIR / Servo GND → GND

## 동작 과정

1. PIR 센서가 움직임을 감지합니다.
2. Arduino가 마지막 움직임 시간을 저장합니다.
3. 10초 동안 움직임이 없으면 서보모터가 작동합니다.
4. 서보모터가 스위치를 누르는 동작을 수행합니다.
5. 이후 움직임이 다시 감지되면 서보모터가 다시 작동합니다.

## 개발 환경

- Tinkercad Circuits
- Arduino Uno
- Git
- GitHub

## 회로 구성

![Smart Lab Circuit](docs/circuit.png)


## PIR 센서

PIR 센서는 사람의 움직임에 따른 적외선 변화를 감지합니다.
움직임이 감지되면 Arduino의 D2 핀으로 HIGH 신호를 전달합니다.