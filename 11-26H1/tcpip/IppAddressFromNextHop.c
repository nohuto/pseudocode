/*
 * XREFs of IppAddressFromNextHop @ 0x140035E90
 * Callers:
 *     IppFindNextHopAtDpcForForwarding @ 0x140034980 (IppFindNextHopAtDpcForForwarding.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140034CF0 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 *     IppUpdateBestSourceAddress @ 0x140038DE0 (IppUpdateBestSourceAddress.c)
 *     IppFillSortingElement @ 0x14008307C (IppFillSortingElement.c)
 *     IppLogRouteLookupEvent @ 0x14010DAB0 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x14011C2E0 (IppLogRouteSelectionEvent.c)
 * Callees:
 *     <none>
 */

void *__fastcall IppAddressFromNextHop(__int64 a1)
{
  void *result; // rax

  if ( *(_DWORD *)a1 == 1634496585 )
    return **(void ***)(a1 + 16);
  result = (void *)(a1 + 168);
  if ( *(_DWORD *)a1 != 1701736521 )
    return &`IppAddressFromNextHop'::`2'::ZeroAddress;
  return result;
}
