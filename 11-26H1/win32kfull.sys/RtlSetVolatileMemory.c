/*
 * XREFs of RtlSetVolatileMemory
 * Callers:
 *     ?ZeroUserMemory@UMPDOBJ@@QEAAXPEAX_K@Z
 *     RtlSetUserMemory
 * Callees:
 *     memset_0
 */

// attributes: thunk
volatile void *RtlSetVolatileMemory(volatile void *Destination, int Fill, size_t Length)
{
  return memset_0((void *)Destination, Fill, Length);
}
