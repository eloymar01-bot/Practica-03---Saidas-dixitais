/*
 * Practica 03 - Saidas dixitais
 * Autor: [Nome e apelidos]
 * Data: 03/12/2026
 * Control de seis LEDs mediante o monitor serie.
 * Unha funcion auxiliar acende e apaga o LED seleccionado.
 */
#define LED_VERMELLO 12
#define LED_AMARELO 11
#define LED_VERDE 10
#define LED_AZUL 9
#define LED_LARANXA 8
#define LED_BRANCO 7

String cor = "";
unsigned long tempo = 1000; // Tempo en milisegundos

void setup() {
  // Configuramos os pins como saidas.
  for (int pin = LED_BRANCO; pin <= LED_VERMELLO; pin++) {
    pinMode(pin, OUTPUT);
    digitalWrite(pin, LOW);
  }
  Serial.begin(9600); // Iniciamos a comunicacion serie.
  Serial.println("Introduce unha cor: vermello, amarelo, verde, azul, laranxa ou branco");
}

void loop() {
  // Comprobamos se hai datos no monitor serie.
  if (Serial.available() > 0) {
    cor = Serial.readString();
    cor.trim(); // Eliminamos espazos e saltos de lina.
    cor.toLowerCase();
    Serial.print("Cor seleccionada: ");
    Serial.println(cor);
  }

  // Seleccionamos o LED segundo a cor introducida.
  if (cor == "vermello") {
    pestanexar(LED_VERMELLO, tempo);
  } else if (cor == "amarelo") {
    pestanexar(LED_AMARELO, tempo);
  } else if (cor == "verde") {
    pestanexar(LED_VERDE, tempo);
  } else if (cor == "azul") {
    pestanexar(LED_AZUL, tempo);
  } else if (cor == "laranxa") {
    pestanexar(LED_LARANXA, tempo);
  } else if (cor == "branco") {
    pestanexar(LED_BRANCO, tempo);
  } else if (cor != "") {
    Serial.println("Cor non valida");
    cor = "";
  }
}

// Funcion auxiliar: recibe o pin e o tempo de pestanexo.
void pestanexar(int pin, unsigned long intervalo) {
  digitalWrite(pin, HIGH); // Acendemos o LED.
  delay(intervalo);
  digitalWrite(pin, LOW); // Apagamos o LED.
  delay(intervalo);
}
