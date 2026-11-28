/*
 * XREFs of IppNeighborSetNeedsPruning @ 0x14001CE24
 * Callers:
 *     IppInsertNeighbor @ 0x14001B2E0 (IppInsertNeighbor.c)
 *     IppPruneNeighborSet @ 0x14001B5A4 (IppPruneNeighborSet.c)
 *     IppNeighborSetTimeout @ 0x14001C9D0 (IppNeighborSetTimeout.c)
 *     IppPruneNeighborSetUnderLock @ 0x14011D850 (IppPruneNeighborSetUnderLock.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppNeighborSetNeedsPruning(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) > *(_DWORD *)(a1 + 8)
      || *(_DWORD *)(*(_QWORD *)(a1 + 32) + 88LL) > *(_DWORD *)(*(_QWORD *)(a1 + 32) + 92LL);
}
