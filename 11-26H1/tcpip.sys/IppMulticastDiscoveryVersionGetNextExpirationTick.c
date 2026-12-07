/*
 * XREFs of IppMulticastDiscoveryVersionGetNextExpirationTick
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IppMulticastDiscoveryVersionGetNextExpirationTick(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  v3 = a2;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 376));
  result = *(unsigned int *)(a1 + 4 * v3 + 756);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  return result;
}
