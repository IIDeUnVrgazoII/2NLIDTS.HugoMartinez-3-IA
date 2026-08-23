#include <iostream>
#include <vector>
using namespace std;
// Constante global para el límite máximo del arreglo estático
const int NUMERO_GLOBAL = 8;

// Función secundaria: Limpia y con nombres claros
int sumatoria(int limite_elementos) {
    // Validación de seguridad para no desbordar el arreglo
    if (limite_elementos > NUMERO_GLOBAL || limite_elementos <= 0) {
        limite_elementos = NUMERO_GLOBAL;
    }

    int arreglos_numeros[NUMERO_GLOBAL] = { 0 };
    int total_suma = 0;

    for (int i = 0; i < limite_elementos; i++) {
        cout << "Ingrese el valor de la posicion " << i << ": ";
        cin >> arreglos_numeros[i];
        total_suma += arreglos_numeros[i];
    }

    return total_suma;
}

// Función principal
int main() {
    cout << "Actividad 03 - Sumatoria acumulativa - Espacio de memoria estatico\n\n";

    // Primera suma: Usa el tamaño máximo por defecto (8)
    int resultado = sumatoria(NUMERO_GLOBAL);
    cout << "El resultado de la suma 1 es: " << resultado << "\n\n";

    // Segunda suma: Usuario elige cuántos números capturar
    int numero_local_main = 0;
    cout << "Cuantos numeros quiere capturar? (Maximo " << NUMERO_GLOBAL << "): ";
    cin >> numero_local_main;

    resultado = sumatoria(numero_local_main);
    cout << "El resultado de la suma 2 es: " << resultado << "\n";

    return 0;
}
