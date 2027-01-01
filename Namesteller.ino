int d=1000;
String name;
String msg1="What name?";
String msg="please enter without interpunkce a maly pismena a bez mezer svatky";
String msg2="U said: ";
String msg3=" je: ";

String rok="2027";

String m1="1.";
String m2="2.";
String m3="3.";
String m4="4.";
String m5="5.";
String m6="6.";
String m7="7.";
String m8="8.";
String m9="9.";
String m10="10.";
String m11="11.";
String m12="12.";

String date1="1.";



String novyrok;
String karina;
String radmila;
String diana;
String dalimil;
String trikralove;
String vilma;
String cestmir;
String vladan;
String bretislav;
String bohdana;
String pravoslav;
String edita;
String radovan;
String alice;
String ctirad;
String drahoslav;
String vladislav;
String doubravka;
String ilona;
String bela;
String slavomir;
String zdenek;
String milena;
String milos;
String zora;
String ingrid;
String otylie;
String zdislava;
String robin;
String marika;




void setup() {
  Serial.begin(9600);
}

void loop() {
  Serial.println(msg);
  Serial.println(msg1);
  while(Serial.available()==0) {}
  name=Serial.readString();
  Serial.print(msg2);
  Serial.println(name);
  if(Serial.readString()==novyrok) {
    Serial.print(name);
    Serial.print(msg3);
    Serial.print(date1);
    Serial.print(m1);
    Serial.println(rok);
  }

  delay(d);
}
