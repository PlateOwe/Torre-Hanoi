// ...existing code...
#include <iostream>
#include <locale>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

// Función recursiva para resolver el problema de las Torres de Hanoi
void hanoi(int n, char origen, char destino, char auxiliar) {
    if (n == 1) {
        // Caso base: mueve solo un disco
        cout << "Mueve el disco 1 de " << origen << " a " << destino << endl;
    } else {
        // Mueve la torre superior al poste auxiliar
        hanoi(n - 1, origen, auxiliar, destino);
        // Mueve el disco más grande directamente al destino
        cout << "Mueve el disco " << n << " de " << origen << " a " << destino << endl;
        // Mueve la torre desde el auxiliar al destino
        hanoi(n - 1, auxiliar, destino, origen);
    }
}

int main() {
    // Forzar UTF-8 en la consola de Windows para que los acentos se vean bien
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif
    // También establecer la localidad global (opcional)
    try { locale::global(locale("")); } catch(...) {}

    int opcion, n;
    cout << "----- Menú de Algoritmos -----" << endl;
    cout << "1. Torres de Hanoi" << endl;
    // Opción 2 eliminada
    cout << "Selecciona una opción: ";
    cin >> opcion;

    if (opcion == 1) {
        cout << "¿Con cuántos discos quieres jugar?: ";
        cin >> n;
        hanoi(n, 'A', 'C', 'B');
    } else {
        cout << "Opción no válida." << endl;
    }
    return 0;
}
// ...existing code...