int Leds[] = {13, 12, 11, 10, 9, 8, 7, 6};
int Ldr = A0;

void setup()
{
  for (int i = 0; i < 8; i++)
  {
    pinMode(Leds[i], OUTPUT);
  }

  pinMode(Ldr, INPUT);
  Serial.begin(9600);
}

void loop()
{
  int valorLido = analogRead(Ldr);

  for (int i = 0; i < 8; i++)
  {
    if (valorLido < 100)
    {
      digitalWrite(Leds[i], HIGH);
    }
    else
    {
      digitalWrite(Leds[i], LOW);
    }
  }
}
