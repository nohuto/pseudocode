/*
 * XREFs of RtlpHpFixedHeapDestroy
 * Callers:
 *     RtlDestroyHeap
 * Callees:
 *     RtlpHpVsContextCleanup
 */

void __fastcall RtlpHpFixedHeapDestroy(__int64 a1)
{
  RtlpHpVsContextCleanup((unsigned __int16 *)(a1 + 64));
}
