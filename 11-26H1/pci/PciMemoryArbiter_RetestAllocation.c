/*
 * XREFs of PciMemoryArbiter_RetestAllocation @ 0x140070790
 * Callers:
 *     <none>
 * Callees:
 *     PciRollbackMemoryOrderingLists @ 0x140070C24 (PciRollbackMemoryOrderingLists.c)
 *     PciArbiterTrace @ 0x140096A78 (PciArbiterTrace.c)
 *     PciArbiterTraceDumpRangeList @ 0x140096D08 (PciArbiterTraceDumpRangeList.c)
 *     PciArbiterTraceDumpAllocationParameters @ 0x140097B28 (PciArbiterTraceDumpAllocationParameters.c)
 *     ArbRetestAllocation @ 0x140097DD0 (ArbRetestAllocation.c)
 */

__int64 __fastcall PciMemoryArbiter_RetestAllocation(__int64 a1, __int64 a2)
{
  int v4; // ebx

  PciArbiterTrace(a1, 4LL, "PciMemoryArbiter_RetestAllocation", "Dump allocation parameters:");
  PciArbiterTraceDumpAllocationParameters(
    a1,
    (unsigned int)"PciMemoryArbiter_RetestAllocation",
    *(_QWORD *)a2,
    *(_DWORD *)(a2 + 8),
    *(_QWORD *)(a2 + 16));
  PciArbiterTrace(a1, 4LL, "PciMemoryArbiter_RetestAllocation", "Available resources:");
  PciArbiterTraceDumpRangeList(a1, "PciMemoryArbiter_RetestAllocation", *(_QWORD *)(a1 + 40));
  v4 = ArbRetestAllocation(a1, a2);
  if ( v4 >= 0 )
  {
    PciArbiterTrace(a1, 4LL, "PciMemoryArbiter_RetestAllocation", "Retest allocation succeeded, dump allocation:");
    PciArbiterTraceDumpRangeList(a1, "PciMemoryArbiter_RetestAllocation", *(_QWORD *)(a1 + 48));
  }
  else
  {
    PciRollbackMemoryOrderingLists(a1);
    PciArbiterTrace(a1, 2LL, "PciMemoryArbiter_RetestAllocation", "!! Retest allocation failed: 0x%x.", v4);
  }
  return (unsigned int)v4;
}
