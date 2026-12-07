/*
 * XREFs of RtlMoveVolatileMemory
 * Callers:
 *     RtlMoveToUserFromUser
 * Callees:
 *     memmove
 */

// attributes: thunk
volatile void *RtlMoveVolatileMemory(volatile void *Destination, const volatile void *Source, size_t Length)
{
  return memmove((void *)Destination, (const void *)Source, Length);
}
