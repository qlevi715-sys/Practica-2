#include <iostream>
using namespace std;

int main() {
    int opcion;
    do {
        cout << "\n=== MENU DE EJERCICIOS CON VECTORES ===\n";
        cout << "1. Mostrar array\n";
        cout << "2. Suma y promedio\n";
        cout << "3. Maximo en un array\n";
        cout << "4. Contar pares\n";
        cout << "5. Insertar en posicion\n";
        cout << "0. Salir\n";
        cout << "Seleccione: ";
        cin >> opcion;

        if (opcion == 1) {
            int numeros[6] = {1,2,3,4,5,6};
            for (int i=0;i<6;i++) cout << numeros[i] << " ";
            cout << endl;
        }
        else if (opcion == 2) {
            float valores[4] = {2.5,3.5,4.0,6.0}, suma=0;
            for (int i=0;i<4;i++) suma += valores[i];
            cout << "Suma = " << suma << ", Promedio = " << suma/4 << endl;
        }
        else if (opcion == 3) {
            int arr[7] = {12,45,7,89,23,67,34}, maximo = arr[0];
            for (int i=1;i<7;i++) if(arr[i]>maximo) maximo=arr[i];
            cout << "Maximo = " << maximo << endl;
        }
        else if (opcion == 4) {
            int arr[8] = {10,21,32,43,54,65,76,87}, pares=0;
            for (int i=0;i<8;i++) if(arr[i]%2==0) pares++;
            cout << "Cantidad de pares = " << pares << endl;
        }
        else if (opcion == 5) {
            int a[10] = {1,2,3,4,5}, n=5, x,pos;
            cout << "Ingrese numero a insertar: "; cin >> x;
            cout << "Posicion (0 a "<<n<<"): "; cin >> pos;
            if(pos<0 || pos>n) cout << "Posicion invalida\n";
            else {
                for(int i=n;i>pos;i--) a[i]=a[i-1];
                a[pos]=x; n++;
                cout << "Array: ";
                for(int i=0;i<n;i++) cout << a[i] << " ";
                cout << endl;
            }
        }
    } while(opcion!=0);

    return 0;
}
