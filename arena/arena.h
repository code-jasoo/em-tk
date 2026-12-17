#define EMTK_ARENA_H
#ifdef EMTK_ARENA_H
#define EMTK_ARENA_H

#include <stddef.h>

/*
 * Bump Arena
 *
 * Usage:
 *  arena_init(Arena* arena, size_t capacity) - Initializes arena attributes
 *    and its internal buffer.
 *
 *  arena_alloc(Arena* arena, size_t size) - Returns a pointer to a position in
 *    the buffer and bumps the offset.
 *
 *  arena_reset(Arena* arena) - Frees internal buffer and zeroes the attributes.
 *
 * Example:
 *  Arena a;
 *  arena_init(&a, 16);   // Allocate 16 bytes
 *  char* buffer = arena_alloc(&a, 8);  // Allocate 8 bytes for character
 * buffer.
 *  // .. Do something with character buffer.
 *  arena_reset(&a);  // Frees arena
 *
 */

typedef struct {
  void *buffer;
  size_t offset;
  size_t capacity;
} Arena;

int arena_init(Arena *arena, size_t capacity);
void *arena_alloc(Arena *arena, size_t size);
void arena_reset(Arena *arena);

#endif
