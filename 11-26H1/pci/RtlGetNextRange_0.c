/*
 * XREFs of RtlGetNextRange_0 @ 0x1400260D7
 * Callers:
 *     ArbOverrideConflict @ 0x14008ED60 (ArbOverrideConflict.c)
 *     ArbShareDriverExclusive @ 0x140096F10 (ArbShareDriverExclusive.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlGetNextRange_0(PRTL_RANGE_LIST_ITERATOR Iterator, PRTL_RANGE *Range, BOOLEAN MoveForwards)
{
  return RtlGetNextRange(Iterator, Range, MoveForwards);
}
