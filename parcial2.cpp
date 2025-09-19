#include <iostream>
#include <cmath>

// Definir la estructura de un punto en 2D
struct Point
{
    float x, y;
};

// Función para calcular magnitud asociada al vector de un punto p1
/*Como puede modificar la declaración de la función para que sea mas eficiente en el manejo de memoria?
Teniendo en cuenta que solo necesita leer los valores, pero no modificarlos*/
float calcularMagnitud(const Point& p1)
{
    // Completar: Usar la fórmula de magnitud
    // sugerencia: puede hacer uso de funcionines como sqrt y pow
    float d = sqrt(pow(p1.x, 2) + pow(p1.y, 2));
    return d;
}

// Función para leer las coordenadas de varios puntos
void leerPuntos(Point puntos[], int n)
{
    char respuesta;
    std::cout << "¿Desea ingresar los puntos manualmente? (s/n): ";
    // Leer la respuesta del usuario
    std::cin >> respuesta;

    // Completar: Verificar si la respuesta es 's' o 'n', tener en cuenta mayúsculas y minúsculas
    if (respuesta == 's' || respuesta == 'S') 
    {
        // Completar: Leer las coordenadas de cada punto
        for (int i = 0; i < n; i++)
        {
            std::cout << "Ingrese las coordenadas del punto " << i + 1 << " (x, y): ";
            std::cin >> puntos[i].x >> puntos[i].y;
        }
    }
    else
    {
        // Usar puntos predeterminados
        std::cout << "Usando puntos predeterminados...\n";
        puntos[0] = {0, 0};  // Punto 1 (0, 0)
        puntos[1] = {3, 4};  // Punto 2 (3, 4)
        puntos[2] = {6, 8};  // Punto 3 (6, 8)
        puntos[3] = {9, 12}; // Punto 4 (9, 12)
    }
}

// Función para calcular la mayor magnitud
float calcularMayorMagnitud(Point puntos[], int n, float &indiceMayorMagnitud)
{
    float mayorMagnitud = calcularMagnitud(puntos[0]);
    indiceMayorMagnitud = 0;
    for (int i = 1; i < n; i++)
    {
        float magnitudActual = calcularMagnitud(puntos[i]);
        if (magnitudActual > mayorMagnitud)
        {
            mayorMagnitud = magnitudActual;
            indiceMayorMagnitud = i;
        }
    }
    return mayorMagnitud;
}

// Función para mostrar el punto con mayor magnitud y sus coordenadas
void mostrarResultado(Point puntos[], int indiceMayorMagnitud, float magnitud)
{
    std::cout << "El punto más cercano es: (" << puntos[indiceMayorMagnitud].x << ", " << puntos[indiceMayorMagnitud].y << ")\n";
    std::cout << "La de mayor magnitud de los puntos del arreglo es: " << magnitud << std::endl;
}

int main()
{
    int n;

    std::cout << "Ingrese el número de puntos (mínimo 2): ";
    // Leer el número de puntos
    std::cin >> n;

    if (n < 2)
    {
        std::cout << "Se necesitan al menos 2 puntos para determinar la mayor magnitud.\n";
        return 1;
    }

    Point  puntos[n]; // Arreglo de estructuras para almacenar las coordenadas (x, y)

    // Leer los puntos (manual o predeterminado)
    leerPuntos(puntos, n);

    // Calcular mayor magnitud
    float indiceMayorMagnitud; 
    // llamar funcion
    float mayorMagnitud = calcularMayorMagnitud(puntos, n, indiceMayorMagnitud);
    //  Mostrar el resultado
    mostrarResultado(puntos, indiceMayorMagnitud, mayorMagnitud);

    return 0;
}
