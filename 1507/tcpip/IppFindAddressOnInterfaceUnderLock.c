/*
 * XREFs of IppFindAddressOnInterfaceUnderLock @ 0x1C008B4D0
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C0038008 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborSolicitation @ 0x1C0039460 (IppHandleNeighborSolicitation.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008B100 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C008BA84 (IppDeleteBroadcastAddressForRoute.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C015D498 (IppUpdateAddressTypeUnderLock.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C003C62C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceUnderLock(PRTL_AVL_TABLE *a1, char *a2)
{
  __int64 result; // rax

  result = IppFindAddressOnInterfaceExUnderLock(a1, a2);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
