#include <Servo.h>
#include <SoftwareSerial.h>

SoftwareSerial BTSerial(2, 3); // RX, TX en el Arduino Uno

Servo servo1, servo2, servo3, servo4, servo5, servo6, servo7, servo8;
const int pines[] = {4, 5, 6, 7, 8, 9, 10, 11};
bool ejecutandoMovimiento = false;
char direccionActual = 'X';

void setup() {
  Serial.begin(9600);   // Comunicación con PC
  BTSerial.begin(9600); // Comunicación con HC-05
  Serial.println("HC-05 listo con Sensor Shield V5");

  // Asignar los pines de los servos
  servo1.attach(pines[0]); servo2.attach(pines[1]);
  servo3.attach(pines[2]); servo4.attach(pines[3]);
  servo5.attach(pines[4]); servo6.attach(pines[5]);
  servo7.attach(pines[6]); servo8.attach(pines[7]);

  posicionInicial();
}

void loop() {
  char comando = recibirComando();
  if (comando != 0 && !ejecutandoMovimiento) {
    Serial.print("Comando recibido: ");
    Serial.println(comando);
    manejarComando(comando);
  }
  posicionInicial();
}
// Función para leer comandos de Bluetooth o Monitor Serie
char recibirComando() {
  if (BTSerial.available()) return toupper(BTSerial.read());
  if (Serial.available()) return toupper(Serial.read()); 
  return 0; // Si no hay comandos, devuelve 0
}

void manejarComando(char comando) {
  if (comando == 'W' || comando == 'S' || comando == 'A' || comando == 'D') {
    direccionActual = comando;
    ejecutarMovimiento();
  } else if (comando == 'X') {
    posicionInicial();
  }
}

void ejecutarMovimiento() {
  ejecutandoMovimiento = true;
  
  switch (direccionActual) {
    case 'W': adelante(); break;
    case 'S': atras(); break;
    case 'A': izquierda(); break;
    case 'D': derecha(); break;
  }

  ejecutandoMovimiento = false;
  
}


void posicionInicial() {

  servo1.write(90);
  servo2.write(80);
  servo3.write(90);
  servo4.write(90);
  servo5.write(90);
  servo6.write(90);
  servo7.write(90);
  servo8.write(50);
}

void derecha() {
 
  servo2.write(30);  
  delay(100);
  servo1.write(0);  
  delay(100);
  servo2.write(70);  
  delay(100);

  servo4.write(30);  
  delay(100);
  servo3.write(0);  
  delay(100);
  servo4.write(70);  
  delay(100);

  servo6.write(30);  
  delay(100);
  servo5.write(0);  
  delay(100);
  servo6.write(70);  
  delay(100);

  servo8.write(30);  
  delay(100);
  servo7.write(0);  
  delay(100);
  servo8.write(70);  
  delay(100);
  
  posicionInicial();
  delay(100);
}

void izquierda() {
 
  servo2.write(30);  
  delay(100);
  servo1.write(180);  
  delay(100);
  servo2.write(70);  
  delay(100);

  servo4.write(30);  
  delay(100);
  servo3.write(180);  
  delay(100);
  servo4.write(70);  
  delay(100);

  servo6.write(30);  
  delay(100);
  servo5.write(180);  
  delay(100);
  servo6.write(70);  
  delay(100);

  servo8.write(30);  
  delay(100);
  servo7.write(180);  
  delay(100);
  servo8.write(70);  
  delay(100);
  
  posicionInicial();
  delay(100);
}


void atras() {
  
  servo4.write(30);
  delay(100);
  servo3.write(40);
  delay(100);
  servo4.write(70);
  delay(100);

  servo2.write(30);
  delay(100);
  servo1.write(130);
  delay(100);
  servo2.write(70);
  delay(100);

  servo8.write(30);
  servo2.write(30);
  delay(100);
  servo6.write(60);
  delay(100);
  servo5.write(0);
  delay(100);
  servo8.write(80);
  servo6.write(70);
  servo2.write(70);
  delay(100);

  servo6.write(30);
  servo8.write(30);
  delay(100);
  servo4.write(60);
  delay(100);
  servo7.write(180);
  delay(100);
  servo2.write(80);
  servo4.write(70);
  servo8.write(70);
  delay(100);

  servo6.write(30);
  servo4.write(30);
  servo8.write(60);
  servo7.write(20);
  delay(100);
  
  posicionInicial();
}

void adelante() {

  servo6.write(30);
  delay(100);
  servo5.write(130);
  delay(100);
  servo6.write(70);
  delay(100);

  servo8.write(30);
  delay(100);
  servo7.write(30);
  delay(100);
  servo8.write(70);
  delay(100);
  
  servo2.write(30);
  servo8.write(30);
  delay(60);
  servo4.write(60);
  delay(100);
  servo3.write(200);
  delay(100);
  servo2.write(80);
  servo4.write(70);
  servo8.write(70);
  delay(100);

  servo4.write(30);
  servo6.write(30);
  delay(60);
  servo2.write(60);
  delay(100);
  servo1.write(20);
  delay(100);
  servo4.write(90);
  servo2.write(70);
  servo6.write(70);
  delay(100);

  servo4.write(30);
  servo2.write(30);
  delay(100);

  servo1.write(90);
  servo3.write(90);
  servo6.write(30);
  servo8.write(70);
  delay(100);

  posicionInicial(); 

}
void pasoRapidoL1(){
  posicionInicial();
  delay(100); 

  servo6.write(60);
  servo2.write(60);
  servo4.write(60);
  delay(100); 
  servo5.write(135);
  delay(100); 
  servo6.write(90);
  servo2.write(90);
  servo4.write(90);
  delay(100); 

  servo2.write(60);
  servo6.write(60);
  servo4.write(60);
  delay(100); 
  servo1.write(35);
  delay(100); 
  servo2.write(90);
  servo6.write(90);
  servo4.write(90);
  delay(100); 

  servo4.write(60);
  servo8.write(60);
  servo2.write(60);
  delay(100); 
  servo3.write(135);
  delay(100); 
  servo4.write(90);
  servo8.write(90);
  servo6.write(90);
  delay(100); 

  servo8.write(60);
  servo4.write(60);
  servo2.write(60);
  delay(100); 
  servo7.write(35);
  delay(100); 
  servo8.write(90);
  servo4.write(90);
  servo6.write(90);
  delay(100); 
}

void pasoLentoL1(){
  posicionInicial();
  delay(100); 

  servo2.write(60);
  servo4.write(60);
  delay(100);
  servo6.write(60);
  delay(100); 
  servo5.write(135);
  delay(100); 
  servo2.write(90);
  servo4.write(90);
  delay(100);
  servo6.write(90);
  delay(100); 

  servo6.write(60);
  servo4.write(60);
  delay(100);
  servo2.write(60);
  delay(100); 
  servo1.write(35);
  delay(100); 
  servo6.write(90);
  servo4.write(90);
  delay(100);
  servo2.write(90);
  delay(100); 

  servo8.write(60);
  servo2.write(60);
  delay(100);
  servo4.write(60);
  delay(100); 
  servo3.write(135);
  delay(100); 
  servo8.write(90);
  servo6.write(90);
  delay(100);
  servo4.write(90);
  delay(100); 

  servo4.write(60);
  servo2.write(60);
  delay(100);
  servo8.write(60);
  delay(100); 
  servo7.write(35);
  delay(100); 
  servo4.write(90);
  servo6.write(90);
  delay(100);
  servo8.write(90);
  delay(100); 
}

void pasoRapidoL2(){
  posicionInicial();
  delay(100); 

  servo2.write(60);
  servo6.write(60);
  servo4.write(60);
  delay(100); 
  servo1.write(135);
  delay(100); 
  servo2.write(90);
  servo6.write(90);
  servo4.write(90);
  delay(100); 


  servo6.write(60);
  servo2.write(60);
  servo4.write(60);
  delay(100); 
  servo5.write(35);
  delay(100); 
  servo6.write(90);
  servo2.write(90);
  servo4.write(90);
  delay(100);  

  servo8.write(60);
  servo4.write(60);
  servo2.write(60);
  delay(100); 
  servo7.write(135);
  delay(100); 
  servo8.write(90);
  servo4.write(90);
  servo6.write(90);
  delay(100); 

  servo4.write(60);
  servo8.write(60);
  servo2.write(60);
  delay(100); 
  servo3.write(35);
  delay(100); 
  servo4.write(90);
  servo8.write(90);
  servo6.write(90);
  delay(100);
}

void pasoLentoL2(){
  posicionInicial();
  delay(100); 

  servo6.write(60);
  servo4.write(60);
  delay(100);
  servo2.write(60);
  delay(100); 
  servo1.write(135);
  delay(100); 
  servo6.write(90);
  servo4.write(90);
  delay(100);
  servo2.write(90);
  delay(100); 

  servo2.write(60);
  servo4.write(60);
  delay(100);
  servo6.write(60);
  delay(100); 
  servo5.write(35);
  delay(100); 
  servo2.write(90);
  servo4.write(90);
  delay(100);
  servo6.write(90);
  delay(100);  

  servo4.write(60);
  servo2.write(60);
  delay(100);
  servo8.write(60);
  delay(100); 
  servo7.write(135);
  delay(100); 
  servo4.write(90);
  servo6.write(90);
  delay(100);
  servo8.write(90);
  delay(100); 

  servo8.write(60);
  servo2.write(60);
  delay(100);
  servo4.write(60);
  delay(100); 
  servo3.write(35);
  delay(100); 
  servo8.write(90);
  servo6.write(90);
  delay(100);
  servo4.write(90);
  delay(100);
}