/*
 * XREFs of RtlpHpSegLfhExtendContext
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpHeapExtendContext
 */

unsigned __int64 __fastcall RtlpHpSegLfhExtendContext(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  return RtlpHpHeapExtendContext(*(_QWORD *)(a1 + 56), a2, a3, a4);
}
