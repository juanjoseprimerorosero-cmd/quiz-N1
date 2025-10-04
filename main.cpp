
#include <stdio.h>
#include <iostream>
using namespace std;

int main()
{
int A = 10;
string B = "WIN";
double C = 2.5;

cout << "ENTERO: "<< A << "\n";
cout << "CARACTER: "<< B << "\n";
cout << "FLOTANTE: "<< C << "\n";

//La diferencia entre int, float y char es que int es utilizado para declarar que una variable es entera o sea que unicamente contiene numeros enteros(2,10,22,ETC...)
//Y float se utiliza para declarar que una variable contiene numeros con decimales (2.5,0.01,ETC...)
//Y el char se utiliza para declarar variables que contienen unicamente caracteres (numeros, letras,ETC...)


int N1;
int N2;
cout <<"ingrese un numero: ";
cin >> N1;

cout <<"ingrese un numero: ";
cin >> N2;

double suma = N1 + N2;
double resta = N1 - N2;
double multi = N1 * N2;
double division = N1 / N2;

cout << "suma: "<< suma << "\n";
cout << "resta: "<< resta<< "\n";
cout << "multiplicacion: "<< multi<<"\n";
cout << "division: "<< division<< "\n";


//la diferencia entre "==" y "!" es que el doble igual se utiliza para decir que dos variables son iguales y "!" se utiliza para decir que son diferentes
//EJ: 8==8,8!9.
int edad = 25;
    bool tieneLicencia = true;

    // Operador AND &&
    if (edad >= 18 && tieneLicencia) {
        cout << "Puedes conducir." << endl;
    }

    // Operador OR ||
    if (edad < 18 || !tieneLicencia) {
        cout << "No puedes conducir

int edad;

    cout << "Ingrese su edad: ";
    cin >> edad;

    if (edad >= 18) {
        cout << "Eres mayor de edad." << endl;
    } else {
        cout << "Eres menor de edad." << endl;
    }


    int nota;

    cout << "Ingresa tu calificación (0 a 100): ";
    cin >> nota;

    if (nota >= 90) {
        cout << "Excelente" << endl;
    } else if (nota >= 75) {
        cout << "Muy bien" << endl;
    } else if (nota >= 60) {
        cout << "Suficiente" << endl;
    } else {
        cout << "Reprobado" << endl;
    }

}
#include <iostream>

int main() {

    for (int i = 1; i <= 10; i++) {
        std::cout << i << std::endl;
    }
    
}
return 0;
}