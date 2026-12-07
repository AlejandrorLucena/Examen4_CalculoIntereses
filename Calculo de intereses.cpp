#include <iostream>

using namespace std;

int main() {
    double capitalInicial, tasaInteres;
    int anos;
    
    cout << "Ingrese el capital inicial de la cuenta: ";
    cin >> capitalInicial;
    
    cout << "Ingrese la tasa de interes anual (ejemplo: 0.05 para 5%): ";
    cin >> tasaInteres;
    
    cout << "Ingrese el numero de anos: ";
    cin >> anos;
    
    double montoTotal = capitalInicial;
    
    // Bucle para aplicar el interes compuesto cada ano
    for (int i = 1; i <= anos; ++i) {
        montoTotal += montoTotal * tasaInteres;
    }
    
    cout << "\nEl monto total acumulado despues de " << anos << " anos es: $" << montoTotal << endl;
    
    return 0;
}
