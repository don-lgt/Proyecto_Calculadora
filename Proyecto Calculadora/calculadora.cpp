/*
 * calculadora.c 
 */
#include <iostream>
#include "operaciones.hpp"

int main()
{
	int a, b, opcion;
	long res;
	enum {suma=1, resta, mult, division, cuadrado_op, salir};

	std::cout << "Introduzca el primer número: ";
        if (!(std::cin >> a)) return 1;
        std::cout << "Introduzca el segundo número: ";
        if (!(std::cin >> b)) return 1;
    do
    {
        std:: cout << "\nElegir la operacion \n";
        std:: cout << " 1. Suma\n";
        std:: cout << " 2. Resta\n";
        std:: cout << " 3. Multiplicacion\n";
        std:: cout << " 4. Division\n";
        std:: cout << " 5. Cuadrado del primer numero\n";
        std:: cout << " 6. Salir\n";

        do
        {
            std:: cout << "\n Introduzca la opcion (1-6): ";
                if (!(std::cin >> opcion)) return 1;
        } while (opcion < suma || opcion > salir);

        switch (opcion)
        {
			
            case suma: res = sumar (a, b); break;
            case resta: res = restar (a, b); break;
            case mult: res = multiplicar (a, b); break;
            case division: res = dividir (a, b); break;
            case cuadrado_op: res = cuadrado (a); break;
            case salir: return 0;
         }
         std:: cout << " El resultado es: " << res << "\n";
    } while ( opcion != salir );
	
	return 0;
} 

