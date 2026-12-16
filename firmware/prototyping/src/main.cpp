#include <Arduino.h>

const int PWM = 3;
const int in1 = 13;
const int in2 = 12;

void setup()
{
  pinMode(PWM, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
}

void loop()
{
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);

  for (int i = 0; i <= 255; i += 51)
  {
    analogWrite(PWM, i);
    delay(500);
  }

  for (int i = 255; i >= 0; i -= 51)
  {
    analogWrite(PWM, i);
    delay(500);
  }

  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);

  for (int i = 0; i <= 255; i += 51)
  {
    analogWrite(PWM, i);
    delay(500);
  }

  for (int i = 255; i >= 0; i -= 51)
  {
    analogWrite(PWM, i);
    delay(500);
  }
}