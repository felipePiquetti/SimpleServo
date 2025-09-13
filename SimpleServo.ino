#include <Servo.h>
Servo myservo;
int posicao = 0;
int somador = 1;

void setup(){

  myservo.attach(9);
}

void loop(){

  myservo.write(posicao);

  posicao += somador;
  if(posicao == 0){
    somador = 1;
  }
  
  if(posicao == 90){
    somador = -1;
  }

  delay(30);
}