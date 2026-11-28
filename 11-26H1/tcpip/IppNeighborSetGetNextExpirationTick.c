/*
 * XREFs of IppNeighborSetGetNextExpirationTick @ 0x14009BF50
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x14009B840 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppNeighborSetComputeNextExpirationTick @ 0x14009BF94 (IppNeighborSetComputeNextExpirationTick.c)
 */

__int64 __fastcall IppNeighborSetGetNextExpirationTick(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 296));
  result = IppNeighborSetComputeNextExpirationTick(a1 + 312, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
  return result;
}
