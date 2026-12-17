#include "arena.h"
#include <stdlib.h>

int arena_init(Arena *arena, size_t capacity) {
  arena->buffer = malloc(capacity);
  // Check if arena buffer was successfully allocated on the heap.
  if (!arena->buffer) {
    return -1;
  }
  arena->capacity = capacity;
  arena->offset = 0;
  return 0;
}

void *arena_alloc(Arena *arena, size_t size) {
  // Check if theres enough space in the arena buffer.
  if (arena->capacity < size) {
    return NULL;
  }
  arena->offset += size;
  return (char *)arena->buffer + (arena->offset - size);
}

void arena_reset(Arena *arena) {
  // If arena buffer isnt allocated.
  if (!arena->buffer) {
    return;
  }
  free(arena->buffer);
  arena->capacity = 0;
  arena->offset = 0;
}
