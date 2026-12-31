int d=1000;
String name;
String msg1="What name?";
String msg="please enter without interpunkce a maly pismena a bez mezer svatky";
String msg2="U said: ";
String msg3=" je: ";

String j;
float ja=0.1;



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
  j=novyrok;
  String karina;
  j=radmila;
  j=diana;
  j=dalimil;
  j=trikralove;
  j=vilma;
  j=cestmir;
  j=vladan;
  j=bretislav;
  j=bohdana;
  j=pravoslav;
  j=edita;
  j=radovan;
  j=alice;
  j=ctirad;
  j=drahoslav;
  j=vladislav;
  j=doubravka;
  j=ilona;
  j=bela;
  j=slavomir;
  j=zdenek;
  j=milena;
  j=milos;
  j=zora;
  j=ingrid;
  j=otylie;
  j=zdislava;
  j=robin;
  j= marika;
  j=ja;
  Serial.println(msg);
  Serial.println(msg1);
  while(Serial.available()==0) {}
  name=Serial.readString();
  Serial.print(msg2);
  Serial.println(name);
  delay(d);
  if(name==novyrok) {
    Serial.print(name);
    Serial.print(msg3);
    Serial.print(1.);
    Serial.println(ja);
  }
}
