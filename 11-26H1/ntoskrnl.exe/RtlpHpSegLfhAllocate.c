/*
 * XREFs of RtlpHpSegLfhAllocate
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpSegSubAllocate
 */

_OWORD *__fastcall RtlpHpSegLfhAllocate(__int64 a1, unsigned int a2, _DWORD *a3, _DWORD *a4)
{
  return RtlpHpSegSubAllocate(a1, a2, a2 < 0x10000 ? 0x4000000 : 67108868, a3, a4);
}
