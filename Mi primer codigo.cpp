#include <iostream>
#include <string>

using namespace std;

int main() {
    string nombre;
    int edad;

    cout << "Introduce tu nombre: ";
    getline(cin, nombre);

    cout << "Introduce tu edad: ";
    cin >> edad;

    if (edad >= 18) {
        cout << "\n\"Bienvenido\", " << nombre << ". Eres mayor de edad." << endl;
        cout << "Ya eres mayor, ¡vamos al antro a celebrar!" << endl;
    } else {
        cout << "\n\"Bienvenido\", " << nombre << ". Eres menor de edad." << endl;
        cout << "Te toca quedarte en casa a jugar videojuegos." << endl;
    }

    return 0;
}

