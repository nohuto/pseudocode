/*
 * XREFs of RtlReAllocateHeapExport
 * Callers:
 *     RtlReAllocateHeap_0
 * Callees:
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 */

char *__fastcall RtlReAllocateHeapExport(__int64 a1, int a2, unsigned __int64 a3, unsigned __int64 a4)
{
  if ( RtlpHpExportType == 1 )
  {
    return RtlReAllocateHeapFast(a1, a2, a3, a4);
  }
  else
  {
    return RtlReAllocateHeapFull(a1, a2, a3, a4);
  }
}
