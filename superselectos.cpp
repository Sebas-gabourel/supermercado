#include <iostream>
using namespace std;
char respuesta , tipodepago;
int opc, cantidad;
string comida[5] = {"leche", "pan", "sushi", "pollo", "soda"};
float precios[5] = {1.50, 2.50, 3.00, 5.50, 1.65};
string caja;
float totalacumulado = 0, total = 0, cambio, precio, pago;

int main()
{
    cout << "buen dia querido empleado ingrese su nombre para continuar" << endl;
    cin >> caja;
    do
    {
        total = 0;
        do
        {
            for (int i = 0; i < 5; i++)
            {
                cout << i + 1 << ". " << comida[i] << "  $" << precios[i] << endl;
            }
            cout << "opcion" << endl;
            cin >> opc;
            precio = precios[opc - 1];
            cout << "cantidad que lleva de ese producto " << endl;
            cin >> cantidad;

            total = total + precio * cantidad;
            cout << "agregado" << endl;

            cout << "quisiera agregar otro producto? (y/n)" << endl;
            cin >> respuesta;
        } while (respuesta == 'y');
        cout << "total a pagar es: " << total << endl;
        cout << "como va ser su metodo de pago? efectivo o tarjeta (e/t)" << endl;
        cin >> tipodepago;
        if (tipodepago == 'e' || tipodepago == 'E')
        {
            cout << "cuanto dio el cliente: " ;
            cin >> pago;
            cout << "resibido" << endl;
            cambio = pago - total;
            cout << "cambio: $" << cambio << endl;
        }
        else
        {
            cout << "cambio: $0" << endl;
        }
        cout << "Gracias por su compra! Cajero: " << caja << endl;
        totalacumulado = totalacumulado + total;
        cout << "\nOtra venta? (y/n): ";
        cin >> respuesta;
    } while (respuesta == 'y');
    cout << "\nTotal del dia: $" << totalacumulado << endl;
    cout << "Cajero: " << caja << endl;
    return 0;
}