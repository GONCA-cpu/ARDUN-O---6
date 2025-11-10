/*void setup()
{
  for (int pin = 8; pin <= 12; pin++)
  {
    pinMode(pin, OUTPUT);
  }
}

void loop()
{
  for (int pin = 8; pin <= 12; pin++)
  {
    digitalWrite(pin, HIGH);
    delay(500);
    digitalWrite(pin, LOW);
    delay(500);
  }
}
*/
 



 int bekle= 100; 

void setup() 
{
  
  for (int p = 8; p <= 12; p++)
  {
    pinMode(p, OUTPUT);
  }
}

void loop() 
{
  
  for (int pin = 8; pin <= 12; pin++) 
  {
    digitalWrite(pin, HIGH); 
    delay(bekle);
    digitalWrite(pin, LOW); 
  }
}
/*  burası soldan sağa tekrar eder
for (int pin = 12; pin >= 8; pin--) {
    digitalWrite(pin, HIGH);
    delay(bekle);
    digitalWrite(pin, LOW);
  }
*/





