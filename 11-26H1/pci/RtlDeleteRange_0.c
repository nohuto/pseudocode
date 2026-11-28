/*
 * XREFs of RtlDeleteRange_0 @ 0x140026167
 * Callers:
 *     ArbBacktrackAllocation @ 0x1400A7260 (ArbBacktrackAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteRange_0(PRTL_RANGE_LIST RangeList, ULONGLONG Start, ULONGLONG End, PVOID Owner)
{
  return RtlDeleteRange(RangeList, Start, End, Owner);
}
