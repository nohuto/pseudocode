/*
 * XREFs of RtlAllocateHeapExport
 * Callers:
 *     RtlAllocateHeap
 * Callees:
 *     RtlAllocateHeapFull
 */

_OWORD *__fastcall RtlAllocateHeapExport(_DWORD *a1, int a2, unsigned __int64 a3)
{
  return RtlAllocateHeapFull(a1, a2, a3);
}
