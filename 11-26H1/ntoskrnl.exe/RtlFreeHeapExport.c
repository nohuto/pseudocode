/*
 * XREFs of RtlFreeHeapExport
 * Callers:
 *     RtlFreeHeap
 * Callees:
 *     RtlFreeHeapFull
 */

__int64 __fastcall RtlFreeHeapExport(unsigned __int64 a1, int a2, unsigned __int64 a3)
{
  return RtlFreeHeapFull(a1, a2, a3);
}
