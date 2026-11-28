/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C0007EA0
 * Callers:
 *     ArbBootAllocation @ 0x1C00392D0 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C0039BA0 (ArbTestAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C003C600 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbCommitAllocation @ 0x1C003D160 (ArbCommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C0045500 (PciMemoryArbiter_RollbackAllocation.c)
 *     ArbDeleteArbiterInstance @ 0x1C004E20C (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C004E2D0 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C004E4F0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C004E880 (ArbRetestAllocation.c)
 *     ArbRollbackAllocation @ 0x1C004EA40 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x1C004EA60 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
