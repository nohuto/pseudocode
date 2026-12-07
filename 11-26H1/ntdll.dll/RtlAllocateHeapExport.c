/*
 * XREFs of RtlAllocateHeapExport
 * Callers:
 *     RtlAllocateHeap_0
 * Callees:
 *     RtlAllocateHeapFast
 *     RtlAllocateHeapFull
 */

_OWORD *__fastcall RtlAllocateHeapExport(__int64 a1, int a2, unsigned __int64 a3)
{
  if ( RtlpHpExportType == 1 )
  {
    return RtlAllocateHeapFast(a1, a2, a3);
  }
  else
  {
    return RtlAllocateHeapFull(a1, a2, a3);
  }
}
