/*
 * XREFs of IppCreateAndInitializeNeighbor @ 0x1C005D514
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0006180 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0038008 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborSolicitation @ 0x1C0039460 (IppHandleNeighborSolicitation.c)
 *     IppSendDirect @ 0x1C0039C04 (IppSendDirect.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C003C7F8 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C008AE78 (IppFindOrCreateNeighborUnderLock.c)
 * Callees:
 *     IppInitializeNeighbor @ 0x1C005D42C (IppInitializeNeighbor.c)
 *     IppCreateNeighbor @ 0x1C005D5E0 (IppCreateNeighbor.c)
 *     IppFlushNeighborSet @ 0x1C015E694 (IppFlushNeighborSet.c)
 */

__int64 __fastcall IppCreateAndInitializeNeighbor(__int64 a1, __int64 a2, const void *a3, int a4)
{
  unsigned __int64 v8; // rdi
  __int64 Neighbor; // rax
  __int64 v10; // rsi

  if ( a4 == 3 && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) == 0 )
    return 0LL;
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  Neighbor = IppCreateNeighbor(a1);
  v10 = Neighbor;
  if ( Neighbor )
    v10 = IppInitializeNeighbor(Neighbor, a2, a3, a4);
  if ( (*(_DWORD *)(a1 + 344) & 1) != 0
    && *(_DWORD *)(*(_QWORD *)(a1 + 328) + 56LL) > (unsigned int)IppNeighborCacheTotalLimit )
  {
    IppFlushNeighborSet(a1, (unsigned int)v8, 0LL);
  }
  return v10;
}
