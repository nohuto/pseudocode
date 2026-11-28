/*
 * XREFs of IppFindAddressInAddressSetUnderLock @ 0x1C005B004
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppFindAddressInAddressSet @ 0x1C005AF94 (IppFindAddressInAddressSet.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00A5E48 (IppCreateLocalTemporaryAddress.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00AB5E0 (Ipv4pReassemblyTimeout.c)
 * Callees:
 *     IppGetAddressEntrySize @ 0x1C003C7CC (IppGetAddressEntrySize.c)
 *     IppGetAddressSet @ 0x1C003D210 (IppGetAddressSet.c)
 *     IppFindAdaptiveTableEntry @ 0x1C005B084 (IppFindAdaptiveTableEntry.c)
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppFindAddressInAddressSetUnderLock(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdi
  __int64 v5; // r10
  int v6; // r11d
  __int64 AddressSet; // rax
  __int64 AdaptiveTableEntry; // rax

  v4 = 0LL;
  IppGetAddressEntrySize(a3);
  AddressSet = IppGetAddressSet(v5, v6);
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(AddressSet, a2);
  if ( AdaptiveTableEntry )
  {
    v4 = AdaptiveTableEntry - 72;
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1LL);
  }
  return v4;
}
