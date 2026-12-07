/*
 * XREFs of RtlCopyMappedMemory
 * Callers:
 *     <none>
 * Callees:
 *     RtlpCopyMappedMemoryEx
 */

NTSTATUS RtlCopyMappedMemory(PVOID Destination, PVOID Source, SIZE_T Length)
{
  return RtlpCopyMappedMemoryEx((__int64)Destination, Destination, Source, Length);
}
