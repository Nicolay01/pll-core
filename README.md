# pll-core

Núcleo de runtime e infraestructura base para el ecosistema PLL.

## Descripción
`pll-core` es una librería de bajo nivel en C que provee primitivas fundamentales para compiladores, máquinas virtuales y runtimes.

Principios:
- Control explícito de memoria
- Comportamiento determinista
- Diseño orientado a datos
- Abstracciones de costo cero
- Portabilidad

No es una librería estándar, es el sustrato base del sistema.

## Alcance
### Memoria
- Allocators: arena, pool, general-purpose
- Estrategias de asignación
- Alineación

### Estructuras de Datos
- Hash table
- Arreglos dinámicos
- String interning
- Estructuras enlazadas

### Utilidades
- Hashing (FNV-1a)
- Operaciones bit a bit
- Manejo de errores

### IO
- Carga de archivos
- Interfaces mínimas

## No Objetivos
- No reemplaza la stdlib
- No incluye GC
- No incluye concurrencia
- Sin dependencias externas complejas

## Arquitectura
core/
├── allocator/
├── ds/
├── hash/
├── memory/
├── string/
└── io/


## Filosofía
### Memoria explícita

### Data-oriented
- Localidad espacial
- Iteración eficiente

### Costo cero
- Sin overhead oculto

### Determinismo
- Control de crecimiento
- Sin ownership implícito

## Uso
- Compiladores
- Máquinas virtuales
- Sistemas runtime

## Build
```bash
make
```

## Salida:

Librería estática (.a)

## Integración
#include <pll/core/...>

## Link:
-lpllcore
