/*
 * XREFs of RtlFreeRangeList_0 @ 0x1400260B3
 * Callers:
 *     PciIoArbiter_CommitAllocation @ 0x14006D650 (PciIoArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x140070880 (PciMemoryArbiter_RollbackAllocation.c)
 *     PciFpbArbMempAddResource @ 0x1400804F0 (PciFpbArbMempAddResource.c)
 *     ArbInitializeRangeList @ 0x14008EC40 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x14008EE50 (ArbQueryConflict.c)
 *     ArbRollbackAllocation @ 0x14008F3C0 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x14008F3E0 (ArbStartArbiter.c)
 *     ArbDeleteArbiterInstance @ 0x140096010 (ArbDeleteArbiterInstance.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1400960C0 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbTestAllocation @ 0x140097580 (ArbTestAllocation.c)
 *     ArbBootAllocation @ 0x1400978B0 (ArbBootAllocation.c)
 *     ArbRetestAllocation @ 0x140097DD0 (ArbRetestAllocation.c)
 *     ArbCommitAllocation @ 0x1400A81E0 (ArbCommitAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
