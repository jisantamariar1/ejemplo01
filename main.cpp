// 1. Incluye la librería estándar de C++. Se usa aquí para tener acceso a 'printf'.
#include <iostream>

// 2. Incluye la librería 'fmt' que instalaste con vcpkg. 
// Es la forma moderna y rápida de manejar texto en C++.
#include <fmt/core.h>

// 3. Esta línea está "comentada" (desactivada). 
// Si se activara, podrías usar 'println' sin escribir 'fmt::' antes. 
// Es mejor dejarla así para saber siempre de qué librería viene cada función.
//using namespace fmt;

// 4. La función principal. Todo programa en C++ empieza a ejecutarse desde aquí.
int main() {
    
    // 5. Declaramos una variable de tipo entero (int) llamada 'valor' y le asignamos el número 10.
    int valor = 10;

    // 6. MÉTODO ANTIGUO (Estilo C):
    // 'std::printf' requiere que uses "%d" para indicar que ahí vas a poner un número decimal.
    // '\n' es necesario para saltar a la siguiente línea manualmente.
    std::printf("Hola, Mundo: %d\n", valor);

    // 7. MÉTODO MODERNO (Estilo fmt):
    // Usa "{}" como un espacio reservado automático. La librería detecta sola que 'valor' es un número.
    // 'println' ya incluye el salto de línea al final por defecto (la 'n' es de 'newline').
    fmt::println("Hola, Mundo! con fmt: {}", valor);

    // 8. Indica al sistema operativo que el programa terminó correctamente (0 significa éxito).
    return 0;
}