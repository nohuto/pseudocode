/*
 * XREFs of IppFindOrCreateNeighborUnderLock @ 0x1C008AE78
 * Callers:
 *     IppFindOrCreateNeighborAtDpc @ 0x1C008AE10 (IppFindOrCreateNeighborAtDpc.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0159468 (IppCreateSubInterfaceSplitList.c)
 *     IppFindOrCreateNeighbor @ 0x1C015E62C (IppFindOrCreateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C015EFE0 (IppSetAllNeighborParametersHelper.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C017A914 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppFindNeighborUnderNSLock @ 0x1C0039E80 (IppFindNeighborUnderNSLock.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C005D514 (IppCreateAndInitializeNeighbor.c)
 */

_LIST_ENTRY **__fastcall IppFindOrCreateNeighborUnderLock(__int64 a1, _LIST_ENTRY *a2, const void *a3, int a4)
{
  int v4; // ebx
  _LIST_ENTRY **result; // rax

  v4 = a4;
  if ( a4 == 2 )
    v4 = 1;
  result = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !result )
    return (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(a1, (__int64)a2, a3, v4);
  return result;
}
