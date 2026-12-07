/*
 * XREFs of RtlMoveToUserFromUser
 * Callers:
 *     ObQueryNameStringMode
 *     RtlMoveToUserFromUser$thunk$1901439844982784537
 * Callees:
 *     ProbeForRead
 *     RtlMoveVolatileMemory
 */

volatile void *__fastcall RtlMoveToUserFromUser(volatile void *Destination, volatile void *Source, size_t Length)
{
  ProbeForRead(Source, Length, 1u);
  ProbeForRead(Destination, Length, 1u);
  return RtlMoveVolatileMemory(Destination, Source, Length);
}
