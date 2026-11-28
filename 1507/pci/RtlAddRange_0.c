/*
 * XREFs of RtlAddRange_0 @ 0x1C0007E94
 * Callers:
 *     ArbAddInaccessibleAllocationRange @ 0x1C002B4C0 (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddMmConfigRangeAsBootReserved @ 0x1C002C5E8 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbAddAllocation @ 0x1C003B890 (ArbAddAllocation.c)
 *     ArbInitializeRangeList @ 0x1C004E2D0 (ArbInitializeRangeList.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlAddRange_0(
        PRTL_RANGE_LIST RangeList,
        ULONGLONG Start,
        ULONGLONG End,
        UCHAR Attributes,
        ULONG Flags,
        PVOID UserData,
        PVOID Owner)
{
  return RtlAddRange(RangeList, Start, End, Attributes, Flags, UserData, Owner);
}
