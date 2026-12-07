/*
 * XREFs of RtlSetVolatileMemory
 * Callers:
 *     RtlClearBits
 *     RtlClearBitsEx
 *     RtlFindClearBitsAndSet
 *     RtlSetBits
 *     RtlSetBitsEx
 * Callees:
 *     memset$thunk$772440563353939046
 */

// attributes: thunk
volatile void *RtlSetVolatileMemory(volatile void *Destination, int Fill, size_t Length)
{
  return memset_thunk_772440563353939046((void *)Destination, Fill, Length);
}
