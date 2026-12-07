/*
 * XREFs of RtlAllocateHeap
 * Callers:
 *     <none>
 * Callees:
 *     RtlAllocateHeapExport
 *     RtlAllocateHeapFull
 */

PVOID __stdcall RtlAllocateHeap(PVOID HeapHandle, ULONG Flags, SIZE_T Size)
{
  if ( (unsigned int)RtlpHpExportType > 1 )
  {
    return RtlAllocateHeapExport(HeapHandle, Flags, Size);
  }
  else
  {
    return RtlAllocateHeapFull(HeapHandle, Flags, Size);
  }
}
