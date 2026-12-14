#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string linea, codigo, textoMinimo, textoActual, textoPrecio, proveedor;
    int nivelMinimo, nivelActual;
    double precio;

    ifstream archivo("stock.txt");
    if (!archivo) {
        cout << "Error al abrir el archivo." << endl;
        return 1;
    }

    cout << "CONTROL DE EXISTENCIAS DEL ALMACEN" << endl << endl;
    cout << left
         << setw(10) << "Codigo"
         << setw(10) << "Minimo"
         << setw(10) << "Actual"
         << setw(12) << "Precio"
         << setw(25) << "Proveedor"
         << "Aviso" << endl;

    while (getline(archivo, linea)) {
        stringstream registro(linea);

        if (getline(registro, codigo, ';')&&
            getline(registro, textoMinimo, ';')&&
            getline(registro, textoActual, ';')&&
            getline(registro, textoPrecio, ';')&&
            getline(registro, proveedor)) {

            nivelMinimo = stoi(textoMinimo);
            nivelActual = stoi(textoActual);
            precio = stod(textoPrecio);

            cout << left
                 << setw(10) << codigo
                 << setw(10) << nivelMinimo
                 << setw(10) << nivelActual
                 << fixed << setprecision(2)
                 << setw(12) << precio
                 << setw(25) << proveedor;

            if (nivelActual < nivelMinimo) {
                cout << "HACER PEDIDO";
            }
            cout << endl;
        }
    }
    archivo.close();
    return 0;
}
