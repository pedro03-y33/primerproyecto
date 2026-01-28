#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main () {
    ifstream archivo ("datos.txt");
    if (!archivo) {
            cout << "No se pudo abrir el archivo" << endl;
    return 1;
    }
    string linea;
    int lineaNum = 1;
    while (getline(archivo, linea)) {
            cout << "Linea" << lineaNum << ": " << linea << endl;
    lineaNum++;
    }
    archivo.close();
}
