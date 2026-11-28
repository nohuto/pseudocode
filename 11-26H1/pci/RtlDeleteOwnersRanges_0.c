/*
 * XREFs of RtlDeleteOwnersRanges_0 @ 0x14002618B
 * Callers:
 *     ArbQueryConflict @ 0x14008EE50 (ArbQueryConflict.c)
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x140096310 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     ArbRetestAllocation @ 0x140097DD0 (ArbRetestAllocation.c)
 *     ArbDeleteOwnerRanges @ 0x1400A7770 (ArbDeleteOwnerRanges.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges_0(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return RtlDeleteOwnersRanges(RangeList, Owner);
}
