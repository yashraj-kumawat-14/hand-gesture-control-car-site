int flame1 = A0;
int flame2 = A1;

int motor1=3;
int motor2=4;
int motor3=5;
int motor4=6;
int pump = 13;
int value;
int read;
int write;
int send;
void setup(){
  pinMode(flame1, INPUT);
   pinMode(flame2, INPUT);
 
   pinMode(motor1, OUTPUT);
   pinMode(motor2, OUTPUT);
   pinMode(motor3, OUTPUT);
   pinMode(motor4, OUTPUT);
   pinMode(pump, OUTPUT);
   Serial.begin(9600);
}
void loop(){
  int flame1 = analogRead(A0);
int flame2 = analogRead(A1);  
  //value = analogRead(flame1); 
 // read = analogRead(flame2);
 // write = analogRead(flame3);
 // send = analogRead(flame4);
   Serial.println(flame1);
 // value =0; 
    Serial.println(flame2);
//  read =0; 
   
//delay(1000);
    if (flame1 <300 )
    
     {
  digitalWrite(motor1,HIGH); 
}
    
   else if (flame2 < 300 )
    {
    
digitalWrite(motor2,HIGH); 
 
    }
    
   else if (flame1 >380 )
    {

digitalWrite(motor3,HIGH); 

      
    }
   
   else if (flame2 > 380 )
    {
   
digitalWrite(motor4,HIGH); 
    }
 else
    {
   digitalWrite(motor1,LOW); 
digitalWrite(motor2,LOW); 
digitalWrite(motor3,LOW); 
digitalWrite(motor4,LOW); 
} 
}
