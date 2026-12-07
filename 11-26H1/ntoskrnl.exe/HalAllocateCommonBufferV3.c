/*
 * XREFs of HalAllocateCommonBufferV3
 * Callers:
 *     <none>
 * Callees:
 *     HalAllocateCommonBufferExV3
 */

__int64 __fastcall HalAllocateCommonBufferV3(__int64 a1, int a2, _QWORD *a3)
{
  return HalAllocateCommonBufferExV3(a1, 0LL, a2, a3, 1, 0x80000000);
}
