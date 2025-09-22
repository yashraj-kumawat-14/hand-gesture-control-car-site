

void setup() {
  
  pinMode(2, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(7, INPUT);
  pinMode(8, INPUT);
  pinMode(9, INPUT);
  pinMode(10, INPUT);
}
//-----------------------------------------------------------------------//
void loop() {
  int s1 = digitalRead(7);
   int s2 = digitalRead(8);
    int s3 = digitalRead(9);
     int s4 = digitalRead(10);
  
    if (s1 == HIGH)
    {
      digitalWrite(2, HIGH);
      digitalWrite (3, LOW);
      digitalWrite(4, HIGH);
      digitalWrite(5, LOW);
     // delay(100);
    }

   if  (s2 == HIGH)
    {
      digitalWrite(2, LOW);
      digitalWrite(3, HIGH);
      digitalWrite(4, LOW);
      digitalWrite(5, HIGH);
    //  delay(100);
    }

   if (s3 == HIGH)
    {
      digitalWrite (2, LOW);
      digitalWrite (3, HIGH);
      digitalWrite (4, HIGH);
      digitalWrite (5,LOW );
     // delay (100);

    }

   if (s4 == HIGH)
    {
      digitalWrite (2, HIGH);
      digitalWrite (3, LOW);
      digitalWrite (4, LOW);
      digitalWrite (5,HIGH);
     // delay (100);
    }

   if (s1== LOW && s2==LOW && s3==LOW && s4==LOW)
   //else
    {
      digitalWrite (5, LOW);
      digitalWrite (2, LOW);
      digitalWrite (3, LOW);
      digitalWrite (4, LOW);
     // delay (100);
    }




}
