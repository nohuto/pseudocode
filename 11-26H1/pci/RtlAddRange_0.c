/*
 * XREFs of RtlAddRange_0 @ 0x14002608F
 * Callers:
 *     ArbAddMmConfigRangeAsBootReserved @ 0x14008EAE4 (ArbAddMmConfigRangeAsBootReserved.c)
 *     ArbInitializeRangeList @ 0x14008EC40 (ArbInitializeRangeList.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1400945A4 (ArbAddInaccessibleAllocationRange.c)
 *     ArbAddAllocation @ 0x1400A1970 (ArbAddAllocation.c)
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
