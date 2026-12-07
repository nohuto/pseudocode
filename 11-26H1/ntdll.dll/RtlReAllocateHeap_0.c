/*
 * XREFs of RtlReAllocateHeap_0
 * Callers:
 *     _SafeReallocBlob
 *     LdrAddLoadAsDataTable
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrRemoveLoadAsDataTable
 *     LdrUnloadAlternateResourceModuleEx
 *     NtdllpReallocateStringRoutine
 *     RtlAllocateHandle
 *     RtlDebugReAllocateHeap
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpMUIEnumerateFolder
 * Callees:
 *     RtlReAllocateHeapExport
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 */

PVOID RtlReAllocateHeap_0(HANDLE HeapHandle, ULONG Flags, PVOID BaseAddress, SIZE_T Size)
{
  if ( RtlpHpExportType == 1 )
  {
    return RtlReAllocateHeapFast((__int64)HeapHandle, Flags, (unsigned __int64)BaseAddress, Size);
  }
  if ( RtlpHpExportType )
  {
    return RtlReAllocateHeapExport((__int64)HeapHandle, Flags, (unsigned __int64)BaseAddress, Size);
  }
  return RtlReAllocateHeapFull((__int64)HeapHandle, Flags, (unsigned __int64)BaseAddress, Size);
}
