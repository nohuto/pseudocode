/*
 * XREFs of RtlHpHeapManagerStart
 * Callers:
 *     RtlHpInitializeHeapManager
 * Callees:
 *     RtlCSparseBitmapStart
 *     RtlpHpVaMgrCtxStart
 */

__int64 __fastcall RtlHpHeapManagerStart(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int64 a5)
{
  __int64 v5; // rdx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // r9

  qword_1801C4928 = 0LL;
  v6 = RtlCSparseBitmapStart((__int64)&unk_1801C4930, 2 * (a5 >> 20), a3, 0);
  if ( v6 >= 0 )
  {
    v6 = RtlpHpVaMgrCtxStart((__int64)&unk_1801C4978, v5, v7, v8, a5 - 1);
    if ( v6 >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)v6;
}
