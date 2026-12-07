/*
 * XREFs of IppLinkLocalAddressConfigurationGetNextExpirationTick
 * Callers:
 *     Ipv4pInterfaceSetGetNextExpirationTick
 *     Ipv6pInterfaceSetGetNextExpirationTick
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 __fastcall IppLinkLocalAddressConfigurationGetNextExpirationTick(__int64 a1)
{
  __int64 result; // rax

  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 376));
  result = *(unsigned int *)(a1 + 536);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  return result;
}
