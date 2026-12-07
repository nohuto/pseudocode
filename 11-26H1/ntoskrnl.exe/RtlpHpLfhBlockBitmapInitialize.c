/*
 * XREFs of RtlpHpLfhBlockBitmapInitialize
 * Callers:
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentInitialize
 * Callees:
 *     memset_0
 */

__int64 __fastcall RtlpHpLfhBlockBitmapInitialize(void *a1, unsigned int a2)
{
  char v3; // di
  __int64 v4; // rbx
  __int64 result; // rax

  v3 = a2;
  v4 = (unsigned int)(((unsigned __int64)a2 + 63) >> 6);
  memset_0(a1, 0, 8 * v4);
  result = (unsigned int)(v4 - 1);
  *((_QWORD *)a1 + result) = ~(0xFFFFFFFFFFFFFFFFuLL >> (-v3 & 0x3F));
  return result;
}
