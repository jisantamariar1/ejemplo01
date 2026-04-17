# Indica que se necesita al menos la versión 3.16 de CMake
cmake_minimum_required(VERSION 3.16)


# Define el nombre del proyecto
project(Ejemplo01)


# Busca la librería fmt instalada en el sistema (por ejemplo con vcpkg)
# CONFIG = usa el sistema moderno de configuración
# REQUIRED = si no encuentra la librería, da error y se detiene
find_package(fmt CONFIG REQUIRED)



# Crea un programa ejecutable llamado "ejemplo01"
# usando el archivo main.cpp
add_executable(ejemplo01 main.cpp)


# Enlaza (conecta) la librería fmt con tu programa
# PRIVATE = solo este ejecutable usa la librería
# fmt::fmt = nombre de la librería fmt en CMake
target_link_libraries(ejemplo01 PRIVATE fmt::fmt)