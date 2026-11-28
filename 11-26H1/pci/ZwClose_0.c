/*
 * XREFs of ZwClose_0 @ 0x1400260FB
 * Callers:
 *     ArbRegReadMmConfigRanges @ 0x14008F214 (ArbRegReadMmConfigRanges.c)
 *     ArbAddInaccessibleAllocationRange @ 0x1400945A4 (ArbAddInaccessibleAllocationRange.c)
 *     ArbBuildAssignmentOrdering @ 0x140095868 (ArbBuildAssignmentOrdering.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall ZwClose_0(HANDLE Handle)
{
  return ZwClose(Handle);
}
