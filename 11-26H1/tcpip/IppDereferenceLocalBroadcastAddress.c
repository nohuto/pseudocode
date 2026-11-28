/*
 * XREFs of IppDereferenceLocalBroadcastAddress @ 0x14011F22C
 * Callers:
 *     Ipv4pAddressInterface @ 0x1400985C0 (Ipv4pAddressInterface.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1400CBAA0 (IppDeleteBroadcastAddressForRoute.c)
 *     IppCreateBroadcastAddressForRoute @ 0x14011EFB8 (IppCreateBroadcastAddressForRoute.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x14001D930 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceAddressPrimitive @ 0x1400CB1B0 (IppDereferenceAddressPrimitive.c)
 */

void __fastcall IppDereferenceLocalBroadcastAddress(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 24) == 3 )
    IppDereferenceLocalMulticastAddressUnderLock((_QWORD *)a1);
  else
    IppDereferenceAddressPrimitive((PVOID)a1);
}
