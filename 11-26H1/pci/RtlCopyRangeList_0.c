/*
 * XREFs of RtlCopyRangeList_0 @ 0x140026179
 * Callers:
 *     ArbQueryConflict @ 0x14008EE50 (ArbQueryConflict.c)
 *     ArbTestAllocation @ 0x140097580 (ArbTestAllocation.c)
 *     ArbBootAllocation @ 0x1400978B0 (ArbBootAllocation.c)
 *     ArbRetestAllocation @ 0x140097DD0 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlCopyRangeList_0(PRTL_RANGE_LIST CopyRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlCopyRangeList(CopyRangeList, RangeList);
}
