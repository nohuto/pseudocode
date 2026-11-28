/*
 * XREFs of RtlGetFirstRange_0 @ 0x1400260C5
 * Callers:
 *     ArbOverrideConflict @ 0x14008ED60 (ArbOverrideConflict.c)
 *     ArbShareDriverExclusive @ 0x140096F10 (ArbShareDriverExclusive.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetFirstRange_0(PRTL_RANGE_LIST RangeList, PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range)
{
  return RtlGetFirstRange(RangeList, Iterator, Range);
}
