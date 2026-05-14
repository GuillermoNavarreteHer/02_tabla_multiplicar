// ============================================================
// Práctica 02 - Tabla de Multiplicar
// Tema: Fundamentos — ciclos for
// ============================================================
#include <iostream>
using namespace std;

int main() {
    int numero;

    cout << "=== TABLA DE MULTIPLICAR ===" << endl;
    cout << "¿De qué número quieres la tabla? ";
    cin >> numero;

    cout << "\nTabla del " << numero << ":" << endl;
    cout << "------------------------" << endl;

    for (int i = 1; i <= 10; i++) {
        cout << numero << " x " << i << " = " << numero * i << endl;
    }

    return 0;
}
