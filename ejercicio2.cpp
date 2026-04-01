#include <iostream>
using namespace std;

int main() {
int mapa[3][4] = { {2, 0, 5, 1}, {3, 8, 0, 4}, {1, 6, 7, 0} };
cout << "Mapa original:\n";
for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 4; j++) {

        cout << mapa[i][j] << " ";
    }
    cout << endl;
}
mapa[0][2] = 9;
cout<<"Modificando el mapa[0][2]: "<<mapa[0][2]<<endl;
mapa[2][3] = 3;
cout<<"Modificando el mapa[2][3]: "<<mapa[2][3]<<endl;
cout << "\nMapa modificado:\n";
  for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            cout << mapa[i][j] << "\t";
        }
        cout << endl;
    }
for (int i = 0; i < 3; i++) {
    int suma = 0;
    for (int j = 0; j < 4; j++) {
        suma += mapa[i][j];
    }
    double promedio = suma / 4.0;
        cout << "Fila: " <<i<<": "<<promedio<<endl;
    }
int max = mapa[0][0];
int filaMax = 0;
int colMax = 0;

for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 4; j++) {
        if (mapa[i][j] > max) {
            max = mapa[i][j];
            filaMax = i;
            colMax = j;
        }
    }
}

cout << "\nValor maximo: " << max << endl;
cout << "Fila: " << filaMax << endl;
cout << "Columna: " << colMax << endl;

cout << "\nMatriz final:\n";
for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 4; j++) {
        cout << mapa[i][j] << "\t";
    }
    cout << endl;
}
}