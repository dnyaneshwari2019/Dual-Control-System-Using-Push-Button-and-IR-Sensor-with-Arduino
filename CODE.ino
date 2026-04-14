// Write a code for the following condition takle 1 button ,IR sensor ,1 led ,1 relay.
//condition1: when button is high : led should go high and relay should be low.
//condition2: when IR detects an object : led should go low and relay should be High.

int a;
int b;
void setup() {
  pinMode(7,INPUT);//IR    //7
  pinMode(3,OUTPUT);//relay  //3
  pinMode(2,INPUT);//pushbtn  //2
  pinMode(13,OUTPUT);//led  //13
  digitalWrite(3,HIGH);
  Serial.begin(9600);
}
void loop() {
  a=digitalRead(2);  //2
  b=digitalRead(7);   //7
  if(a==1)
  {
    digitalWrite(3,HIGH);  //3
    digitalWrite(13,HIGH); //13
  }
  if(b==0)
  {
    digitalWrite(3,LOW);  //3
    digitalWrite(13,LOW);   //13
  }
}