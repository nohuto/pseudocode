/*
 * XREFs of RtlCopyToUserFromUser
 * Callers:
 *     ?GreProbeAndCopyToAndFromUntrustedVa@@YAXPEAX_KPEBX1@Z
 *     RtlCopyToUserFromUser$thunk$6737528492940246313
 * Callees:
 *     ProbeForRead_0
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall RtlCopyToUserFromUser(volatile void *Destination, volatile void *Source, size_t Length)
{
  ProbeForRead_0(Source, Length, 1u);
  ProbeForRead_0(Destination, Length, 1u);
  return RtlCopyVolatileMemory(Destination, Source, Length);
}
