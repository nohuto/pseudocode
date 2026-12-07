/*
 * XREFs of RtlGetFirstRange_0
 * Callers:
 *     ArbOverrideConflict
 *     ArbShareDriverExclusive
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetFirstRange_0(PRTL_RANGE_LIST RangeList, PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range)
{
  return RtlGetFirstRange(RangeList, Iterator, Range);
}
