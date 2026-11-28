/*
 * XREFs of RtlInvertRangeList_0 @ 0x1400260A1
 * Callers:
 *     ArbInitializeRangeList @ 0x14008EC40 (ArbInitializeRangeList.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlInvertRangeList_0(PRTL_RANGE_LIST InvertedRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlInvertRangeList(InvertedRangeList, RangeList);
}
