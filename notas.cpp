#include <iostream>
using namespace std;

int main () {
    int nota;
    cout << "Qual e a tua nota" << endl;
    cin >> nota;
    if (nota>90){
        cout << "Muito Bom";
    }
    else if (nota>70){
        cout << "Bom";
    }
    else if (nota>50){
        cout << "Suficiente";
    }
    else {
        cout << "Negativa";
    }
}
