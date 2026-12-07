/*
 * XREFs of RtlGetNextRange_0
 * Callers:
 *     ArbOverrideConflict
 *     ArbShareDriverExclusive
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetNextRange_0(PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range, BOOLEAN MoveForwards)
{
  return RtlGetNextRange(Iterator, Range, MoveForwards);
}
