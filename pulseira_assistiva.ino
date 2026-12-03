/*
  Pulseira Assistiva com Detecção de Distância e Vibração

  O sistema utiliza um sensor ultrassônico para medir a distância até
  superfícies e objetos. Quanto menor a distância, maior a intensidade
  da vibração emitida pelo motor vibratório.
*/

#include <Servo.h>

const int trigPin = 5;
const int echoPin = 4;
const int servoPin = 7;
const int vibrationPin = 6;

Servo microServo;

void setup() {
  pinMode(vibrationPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(trigPin, OUTPUT);

  Serial.begin(9600);

  // Configura o Arduino para enviar sinal PWM ao servomotor.
  microServo.attach(servoPin);
  microServo.write(0);
}

long lerDistancia() {
  // Limpa o pino de disparo.
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  // Envia um pulso de 10 microssegundos.
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Mede o tempo de retorno do eco.
  long duracao = pulseIn(echoPin, HIGH);

  // Converte o tempo de retorno em distância, em centímetros.
  long distancia = duracao * 0.034 / 2;
  return distancia;
}

void loop() {
  long distancia = lerDistancia();

  Serial.print("Distancia: ");
  Serial.println(distancia);

  if (distancia > 100) {
    digitalWrite(vibrationPin, LOW);
    microServo.write(0);
    Serial.println("Distancia consideravel: Sem vibracao");
  } else if (distancia <= 100 && distancia > 50) {
    analogWrite(vibrationPin, 120);
    microServo.write(0);
    Serial.println("Distancia moderada: Vibracao Leve");
  } else if (distancia <= 50 && distancia > 10) {
    analogWrite(vibrationPin, 180);
    microServo.write(180);
    Serial.println("Distancia pequena: Vibracao Moderada");
  } else if (distancia > 0 && distancia <= 10) {
    analogWrite(vibrationPin, 255);
    microServo.write(180);
    Serial.println("ALERTA! Distancia muito pequena: Vibracao Intensa");
  }

  delay(500);
}
