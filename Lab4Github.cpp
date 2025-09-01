#include <iostream>
#include <cmath>
using namespace std;

int main() {
    // 1. Tsina hry zi znyzhkoyu
    int tsina = 450;
    int znyzhka = 15;
    int tsinaZnyzhka = tsina - (tsina * znyzhka / 100);
    cout << "1. Tsina zi znyzhkoyu = " << tsinaZnyzhka << " hrn" << endl << endl;

    // 2. Vik osoby
    int rikNarodzh;
    cout << "2. Vvedit rik narodzhennya: ";
    cin >> rikNarodzh;
    int potochRik = 2025;
    int vik = potochRik - rikNarodzh;
    cout << "   Vik osoby = " << vik << " rokiv" << endl << endl;

    // 3. Vidstan mizh tochkamy (Evklidova)
    double x1, y1, x2, y2;
    cout << "3. Vvedit koordinaty tochky 1 (x1 y1): ";
    cin >> x1 >> y1;
    cout << "   Vvedit koordinaty tochky 2 (x2 y2): ";
    cin >> x2 >> y2;
    double vidstan = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    cout << "   Vidstan mizh tochkamy = " << vidstan << endl << endl;

    // 4. Kintseva vartist tovaru zi znyzhkoyu
    float vartist, vidstotok;
    cout << "4. Vvedit vartist tovaru: ";
    cin >> vartist;
    cout << "   Vvedit vidstotok znyzhky: ";
    cin >> vidstotok;
    float kintseva = vartist - (vartist * vidstotok / 100.0f);
    cout << "   Kintseva vartist = " << kintseva << " hrn" << endl << endl;

    // 5. Suma tsyfr tryznachnoho chysla
    int chislo;
    cout << "5. Vvedit tryznachne chislo: ";
    cin >> chislo;
    int a = abs(chislo) / 100;
    int b = (abs(chislo) / 10) % 10;
    int c = abs(chislo) % 10;
    int suma = a + b + c;
    cout << "   Suma tsyfr = " << suma << endl;

    return 0;
}
