/*
 * XREFs of RtlFreeHeap
 * Callers:
 *     RtlpAllocateNTHeapInternal
 * Callees:
 *     RtlFreeHeapExport
 *     RtlFreeHeapFull
 */

BOOLEAN __stdcall RtlFreeHeap(PVOID HeapHandle, ULONG Flags, PVOID BaseAddress)
{
  if ( (unsigned int)RtlpHpExportType > 1 )
  {
    return RtlFreeHeapExport((unsigned __int64)HeapHandle, Flags, (unsigned __int64)BaseAddress);
  }
  else
  {
    return RtlFreeHeapFull((unsigned __int64)HeapHandle, Flags, (unsigned __int64)BaseAddress);
  }
}
