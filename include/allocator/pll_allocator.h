#ifndef PLL_ALLOCATOR_H
#define PLL_ALLOCATOR_H

#include <stddef.h>

typedef struct pll_allocator pll_allocator_t;

typedef struct pll_allocator {
    void*(*alloc)(pll_allocator_t alloc, size_t size);
    void*(*realloc)(pll_allocator_t alloc, void* mm, size_t size);
    void*(*calloc)(pll_allocator_t alloc, size_t size_object, size_t num_elements);
    void(*free)(pll_allocator_t alloc, void* mm);
    void* ctx;
} pll_allocator_t;

#endif PLL_ALLOCATOR_H