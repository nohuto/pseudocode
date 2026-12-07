/*
 * XREFs of RtlFreeHeapExport
 * Callers:
 *     RtlFreeHeap_0
 * Callees:
 *     RtlFreeHeapFast
 *     RtlFreeHeapFull
 */

__int64 __fastcall RtlFreeHeapExport(__int64 a1, int a2, unsigned __int64 a3)
{
  if ( RtlpHpExportType == 1 )
  {
    return RtlFreeHeapFast(a1, a2, a3);
  }
  else
  {
    return RtlFreeHeapFull(a1, a2, a3);
  }
}
