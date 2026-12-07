/*
 * XREFs of IppDereferenceLocalBroadcastAddress
 * Callers:
 *     IppCreateBroadcastAddressForRoute
 *     IppDeleteBroadcastAddressForRoute
 *     Ipv4pAddressInterface
 * Callees:
 *     IppDereferenceAddressPrimitive
 *     IppDereferenceLocalMulticastAddressUnderLock
 */

void __fastcall IppDereferenceLocalBroadcastAddress(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddressUnderLock((_QWORD *)a1);
  }
  else
  {
    IppDereferenceAddressPrimitive((PVOID)a1);
  }
}
