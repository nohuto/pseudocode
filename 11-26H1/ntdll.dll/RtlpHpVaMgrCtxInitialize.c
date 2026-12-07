/*
 * XREFs of RtlpHpVaMgrCtxInitialize
 * Callers:
 *     RtlHpHeapManagerInitialize
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlCSparseBitmapInitialize
 */

__int64 __fastcall RtlpHpVaMgrCtxInitialize(char *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  memset_thunk_772440563353939046(a1, 0, 0x3840uLL);
  RtlCSparseBitmapInitialize((__int64)(a1 + 32), 0x840u);
  v2 = 0LL;
  do
  {
    result = 6 * v2++;
    *(_OWORD *)&a1[8 * result + 2160] = 0LL;
    *(_OWORD *)&a1[8 * result + 2176] = 0LL;
    *(_OWORD *)&a1[8 * result + 2192] = 0LL;
    *(_QWORD *)&a1[8 * result + 2168] = 0LL;
    *(_QWORD *)&a1[8 * result + 2176] = 0LL;
  }
  while ( v2 != 255 );
  return result;
}
