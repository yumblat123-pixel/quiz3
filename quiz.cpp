#include <iostream>
using namespace std;

int main() {
    //Declarar inventario
    int inventario[7] = {3, 0, 7, 2, 5, 1, 4};
    cout << "Inventario:\n";
    for (int i = 0; i < 7; i++) {
        cout << "inventario[" << i << "] = " << inventario[i] << endl;
    }
    //Elejir el objeto en el indice 4
    int objetoElegido = inventario[4];
    cout << "\nEl objeto elegido es: " << objetoElegido << endl;
    //Modificar el inventario
    inventario[1] = 10;
    inventario[5] = 0;

    cout << "\nInventario modificado:\n";
    for (int i = 0; i < 7; i++) {
        cout << "inventario[" << i << "] = " << inventario[i] << endl;
    }
    //sumar el inventario 
    int suma = 0;
    for (int i = 0; i < 7; i++) {
        suma += inventario[i];
    }
    cout << "\nSuma total: " << suma << endl;
    //Valor maximo e indice del valor maximo
    int max = inventario[0];
    int indiceMax = 0;

    for (int i = 1; i < 7; i++) {
        if (inventario[i] > max) {
            max = inventario[i];
            indiceMax = i;
        }
    }

    cout << "Valor maximo: " << max << "En indice: " << indiceMax << endl;

    return 0;
}
