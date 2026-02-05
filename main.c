
#define Vermelho 2


void setup() {
  Serial.begin(115200);
  delay(500); 
  Serial.println("Ajuda!!!");
  pinMode(Vermelho, OUTPUT);
  digitalWrite(Vermelho, LOW);
}

void loop() {
 
  digitalWrite(Vermelho, HIGH);
  Serial.println(".");
  delay(500);
  digitalWrite(Vermelho, LOW);
  delay(500);
  digitalWrite(Vermelho, HIGH);
  Serial.println("-");
  delay(1000);
  digitalWrite(Vermelho, LOW);
  Serial.println("A");
  delay(500);
  // A
  
  digitalWrite(Vermelho, HIGH);
  Serial.println("-");
  delay(1000);
  digitalWrite(Vermelho, LOW);
  delay(500);

  digitalWrite(Vermelho, HIGH);
  Serial.println(".");
  delay(500);
  digitalWrite(Vermelho, LOW);
  delay(500);
  Serial.println("N");
  // N

 digitalWrite(Vermelho, HIGH);
  Serial.println("-");
  delay(1000);
  digitalWrite(Vermelho, LOW);
  delay(500);

   digitalWrite(Vermelho, HIGH);
  Serial.println("-");
  delay(1000);
  digitalWrite(Vermelho, LOW);
  delay(500);

  digitalWrite(Vermelho, HIGH);
  Serial.println(".");
  delay(500);
  digitalWrite(Vermelho, LOW);
  delay(500);
  Serial.println("D");
  //D

  digitalWrite(Vermelho, HIGH);
  Serial.println(".");
  delay(500);
  digitalWrite(Vermelho, LOW);
  delay(500);

   digitalWrite(Vermelho, HIGH);
  Serial.println("-");
  delay(1000);
  digitalWrite(Vermelho, LOW);
  delay(500);

  digitalWrite(Vermelho, HIGH);
  Serial.println(".");
  delay(500);
  digitalWrite(Vermelho, LOW);
  delay(500);
  Serial.println("R");
  //R

  digitalWrite(Vermelho, HIGH);
  Serial.println(".");
  delay(500);
  digitalWrite(Vermelho, LOW);
  delay(500);
  Serial.println("E");
  //E

   digitalWrite(Vermelho, HIGH);
  Serial.println("-");
  delay(1000);
  digitalWrite(Vermelho, LOW);
  delay(500);

  digitalWrite(Vermelho, HIGH);
  Serial.println(".");
  delay(500);
  digitalWrite(Vermelho, LOW);
  delay(500);

   digitalWrite(Vermelho, HIGH);
  Serial.println("-");
  delay(1000);
  digitalWrite(Vermelho, LOW);
  delay(500);

   digitalWrite(Vermelho, HIGH);
  Serial.println("-");
  delay(1000);
  digitalWrite(Vermelho, LOW);
  delay(500);
  Serial.println("Y");
  //Y


  while(true){
    delay(13);
  };
}
