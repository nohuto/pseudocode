/*
 * XREFs of PciMemoryArbiter_RollbackAllocation
 * Callers:
 *     <none>
 * Callees:
 *     PciRollbackMemoryOrderingLists
 *     RtlFreeRangeList_0
 */

__int64 __fastcall PciMemoryArbiter_RollbackAllocation(__int64 a1)
{
  PciRollbackMemoryOrderingLists(a1);
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return 0LL;
}
