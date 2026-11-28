/*
 * XREFs of IppFindAddressInAddressSet @ 0x1C005AF94
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C005B120 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpSetInterfaceProperty @ 0x1C007F820 (IpNlpSetInterfaceProperty.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C005B004 (IppFindAddressInAddressSetUnderLock.c)
 */

__int64 __fastcall IppFindAddressInAddressSet(__int64 a1, __int64 a2, unsigned int a3)
{
  KIRQL v6; // si
  __int64 AddressInAddressSetUnderLock; // rax
  __int64 v8; // rbx

  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 376));
  AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  v8 = AddressInAddressSetUnderLock;
  KeLowerIrql(v6);
  return v8;
}
