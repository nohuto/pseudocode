/*
 * XREFs of IppLinkLocalAddressConfigurationGetNextExpirationTick @ 0x14009C4A8
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x14009B840 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 *     Ipv4pInterfaceSetGetNextExpirationTick @ 0x14009C0D0 (Ipv4pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 */

__int64 __fastcall IppLinkLocalAddressConfigurationGetNextExpirationTick(__int64 a1)
{
  __int64 result; // rax

  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 376));
  result = *(unsigned int *)(a1 + 536);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  return result;
}
