#include <iostream>
using namespace std;

int main () {
    int judo;
    cout << "Dia da semana" << endl;
    cin >> judo;
    if(judo == 2 || judo == 4 || judo == 6) {
        cout << "Tens Treino";
    }
    else if (judo > 7) {
        cout << "Inválido";
    }
    else {
        cout << "Não tens treino";
    }
    return 0;
}
