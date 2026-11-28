/*
 * XREFs of IppFindAddressOnInterfaceUnderLock @ 0x1400FB134
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x14009A660 (IppValidateSetAllRouteParameters.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1400CBAA0 (IppDeleteBroadcastAddressForRoute.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400F9DD0 (IpGetAllResolveNeighborParameters.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1400FB0F0 (IppUpdateAddressTypeUnderLock.c)
 *     IppHandleWolContextEviction @ 0x14018EA60 (IppHandleWolContextEviction.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x14008BD40 (IppFindAddressOnInterfaceExUnderLock.c)
 */

PVOID *__fastcall IppFindAddressOnInterfaceUnderLock(_QWORD *a1, char *a2)
{
  PVOID *result; // rax

  result = IppFindAddressOnInterfaceExUnderLock(a1, a2);
  if ( result && *((_DWORD *)result + 6) == 1 && *((int *)result + 26) < 3 )
  {
    IppDereferenceLocalAddress((__int64)result);
    return 0LL;
  }
  return result;
}
