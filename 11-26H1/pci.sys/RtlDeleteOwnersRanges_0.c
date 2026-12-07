/*
 * XREFs of RtlDeleteOwnersRanges_0
 * Callers:
 *     ArbDeleteOwnerRanges
 *     ArbQueryConflict
 *     ArbRetestAllocation
 *     PciMemoryArbiter_DeleteOwnerRanges
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges_0(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return RtlDeleteOwnersRanges(RangeList, Owner);
}
