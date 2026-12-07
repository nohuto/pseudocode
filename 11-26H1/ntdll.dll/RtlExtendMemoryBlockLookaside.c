/*
 * XREFs of RtlExtendMemoryBlockLookaside
 * Callers:
 *     <none>
 * Callees:
 *     RtlExtendMemoryZone
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlExtendMemoryBlockLookaside(PVOID MemoryBlockLookaside, ULONG Increment)
{
  return RtlExtendMemoryZone(*((_QWORD *)MemoryBlockLookaside + 2), *(__int64 *)&Increment);
}
