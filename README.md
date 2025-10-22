# Sistema de Iluminação Pública Automatizado com Arduino

## Objetivo
O objetivo deste projeto é **criar um sistema de iluminação pública inteligente** que utiliza um **sensor LDR** para detectar a luminosidade do ambiente e **controlar automaticamente os LEDs**. O sistema **liga os LEDs à noite** e **desliga durante o dia**, promovendo **economia de energia**, **redução de custos** e **sustentabilidade**.

## Como Funciona
O sistema é baseado em um **Arduino**, um **sensor LDR** e **8 LEDs**:

1. O **sensor LDR** lê a quantidade de luz do ambiente.  
2. Quando o ambiente está **escuro**, o valor do sensor é baixo, e o Arduino **acende todos os LEDs**.  
3. Quando o ambiente está **claro**, o valor do sensor é alto, e o Arduino **apaga todos os LEDs**.  
4. O valor lido pelo LDR é mostrado no **Monitor Serial**, permitindo visualizar a intensidade da luz.

O circuito utiliza um **resistor em conjunto com o LDR** para formar um **divisor de tensão**, transformando a variação de luz em uma tensão que o Arduino consegue ler corretamente.

## Componentes Utilizados
- 1x Arduino Uno (ou similar)  
- 8x LEDs  
- 1x Resistor de 10kΩ (para o LDR)  
- 1x LDR (sensor de luminosidade)  
- Cabos de conexão  
- Protoboard  

## Código
O código do Arduino lê continuamente o sensor LDR e controla os LEDs de acordo com a luminosidade:

```cpp
int leds[] = {13, 12, 11, 10, 9, 8, 7, 6};
int Ldr = A0;

void setup() {
  for (int i = 0; i < 8; i++) pinMode(leds[i], OUTPUT);
  pinMode(Ldr, INPUT);
  Serial.begin(9600);
}

void loop() {
  int valorLido = analogRead(Ldr);
  Serial.println(valorLido);

  for (int i = 0; i < 8; i++)
    digitalWrite(leds[i], valorLido < 100 ? HIGH : LOW);

  delay(200);
}
