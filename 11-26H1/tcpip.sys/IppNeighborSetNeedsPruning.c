/*
 * XREFs of IppNeighborSetNeedsPruning
 * Callers:
 *     IppInsertNeighbor
 *     IppNeighborSetTimeout
 *     IppPruneNeighborSet
 *     IppPruneNeighborSetUnderLock
 * Callees:
 *     <none>
 */

bool __fastcall IppNeighborSetNeedsPruning(__int64 a1)
{
  return *(_DWORD *)(a1 + 4) > *(_DWORD *)(a1 + 8)
      || *(_DWORD *)(*(_QWORD *)(a1 + 32) + 88LL) > *(_DWORD *)(*(_QWORD *)(a1 + 32) + 92LL);
}
