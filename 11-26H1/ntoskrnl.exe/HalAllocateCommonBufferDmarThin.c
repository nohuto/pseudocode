/*
 * XREFs of HalAllocateCommonBufferDmarThin
 * Callers:
 *     <none>
 * Callees:
 *     HalAllocateCommonBufferDmarThinEx
 */

__int64 __fastcall HalAllocateCommonBufferDmarThin(__int64 a1, int a2, _QWORD *a3)
{
  return HalAllocateCommonBufferDmarThinEx(a1, 0LL, a2, a3, 1, 0x80000000);
}
