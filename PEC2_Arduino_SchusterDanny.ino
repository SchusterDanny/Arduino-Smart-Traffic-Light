#include <LiquidCrystal.h>                      // Libreria para lapantalla LCD

LiquidCrystal lcd(8, 9, 10, 11, 12, 13);				// Configuracion de pines a la pantalla LCD 

int ledR = 4, ledY = 3, ledG = 2, 
	bot =6, son = 5;						                  // Variable para asignar valores de pin al led, boton sonido

void setup() {                                  // Funcion para iniciar y configurar variables 
  
  lcd.begin(16, 2);							                // Iniciamos tamaño de pantalla
  pinMode(ledR, OUTPUT);				    	          // Configurando tipo de pin para led rojo
  pinMode(ledY, OUTPUT);				    	          // Configurando tipo de pin para led amarillo
  pinMode(ledG, OUTPUT);				    	          // Configurando tipo de pin para led verde
  pinMode(bot, INPUT);					    	          // Configurando tipo de pin para boton
  pinMode(son, OUTPUT);					    	          // Configurando tipo de pin	para sonido	
  
  lcd.setCursor(0,0);                           // Posicionar cursor en la patalla 
  lcd.print("  Empezama en   ");                // Linea enviada a la pantalla
  
  for (int i=3; i>0; i--) {                     // Loop para conteo de segundos
    lcd.setCursor(0,1);                         // Posicionamos de nuevo cursor de la patalla
    lcd.print("       ");                       // Espacios para centrar lo que vamos a imprimir 
    lcd.print(i);                               // Enviamos segundos a la pantalla
    delay(1000);                                // Milisegundos de espera
  }
  lcd.clear();                                  // Limpiamos pantalla
}

void loop() {                                   // Loop infinito del programa
  
  digitalWrite(ledR, HIGH);                     // Encendemos Led roja
  digitalWrite(ledY, LOW);                      // Apagamos led Amarilla
  digitalWrite(ledG, LOW);                      // Apagamos led Verde
  
  
  if (digitalRead(bot) == HIGH) {               // Si se pulsa boton entramos
    lcd.clear();                                // Limpiamos pantalla
    lcd.setCursor(0,0);                         // Posicionamos de nuevo cursor de la patalla
  	lcd.print(" Boton pulsado  ");              // Imprimimos por pantalla LCD
    
    for (int i=3; i>0; i--) {                   // Loop para conteo de segundos
      lcd.setCursor(0,1);                       // Posicionamos de nuevo cursor de la patalla
      lcd.print(" Verde en ");                  // Imprimimos por pantalla LCD
      lcd.print(i);                             // Enviamos segundos a la pantalla
      lcd.print(" seg.");                       // Imprimimos por pantalla LCD
      delay(1000);                              // Milisegundos de espera
    }
    
    digitalWrite(ledR, LOW);                    // Apagamos led roja
    digitalWrite(ledG, HIGH);                   // Encendemos Led verde
    tone(son, 300);                             // Encendemos sonido
    lcd.clear();                                // Limpiamos pantalla
    lcd.setCursor(0,0);                         // Posicionamos de nuevo cursor de la patalla
    lcd.print("      Pase");                    // Imprimimos por pantalla LCD
    
    for (int i=7; i>0; i--) {                   // Loop para conteo de segundos
      lcd.setCursor(0,1);                       // Posicionamos de nuevo cursor de la patalla
      lcd.print("Amarillo en ");                // Imprimimos por pantalla LCD
      lcd.print(i);                             // Enviamos segundos a la pantalla
      lcd.print(" sg");                         // Imprimimos por pantalla LCD
      delay(1000);                              // Milisegundos de espera
    }
    
    digitalWrite(ledG, LOW);                    // Apagamos led verde
    digitalWrite(ledY, HIGH);                   // Encendemos Led amarilla
    tone(son, 700);                             // Cambiamos de tono
    lcd.clear();                                // Limpiamos pantalla
    lcd.print("     Cuidado");                  // Imprimimos por pantalla LCD
    
    for (int i=4; i>0; i--) {                   // Loop para conteo de segundos
      lcd.setCursor(0,1);                       // Posicionamos de nuevo cursor de la patalla
      lcd.print(" Rojo en ");                   // Imprimimos por pantalla LCD
      lcd.print(i);                             // Enviamos segundos a la pantalla
      lcd.print(" seg.");                       // Imprimimos por pantalla LCD
      delay(1000);                              // Milisegundos de espera
    }
    
    noTone(son);                                // Apagamos sonido
    lcd.clear();                                // Limpiamos pantalla
  } else {                                      // Cuando no presionamos el boton
    
    lcd.setCursor(0,0);                         // Posicionamos de nuevo cursor de la patalla
  	lcd.print("Espere hasta que");              // Imprimimos por pantalla LCD
    lcd.setCursor(0,1);                         // Posicionamos de nuevo cursor de la patalla
    lcd.print(" Pulse el boton ");              // Imprimimos por pantalla LCD
  }
  

}
