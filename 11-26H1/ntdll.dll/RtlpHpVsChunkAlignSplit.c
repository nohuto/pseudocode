/*
 * XREFs of RtlpHpVsChunkAlignSplit
 * Callers:
 *     RtlpHpVsChunkFree
 *     RtlpHpVsSlotAddSubsegment
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlpHpVsChunkAlignSplit(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  __int64 v4; // r11
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // r11d
  __int64 v9; // r8
  unsigned __int64 v10; // rcx
  __int64 v12; // [rsp+8h] [rbp+8h]

  v3 = (a3 + 4111) & 0xFFFFFFFFFFFFF000uLL;
  v4 = ((unsigned int)a3 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a3) >> 16;
  if ( v3 - a3 >= 16 * v4 )
  {
    return 0LL;
  }
  v6 = v3 - 32;
  v7 = (__int64)(v3 - 32 - a3) >> 4;
  v8 = v4 - v7;
  *(_WORD *)(a3 + 2) = WORD1(a3) ^ v7 ^ WORD1(RtlpHpHeapGlobals);
  *(_OWORD *)v6 = 0LL;
  *(_WORD *)(v3 - 28) = v7;
  *(_WORD *)(v3 - 30) = v8;
  *(_QWORD *)v6 ^= RtlpHpHeapGlobals ^ v6;
  v9 = 16LL * v8;
  v10 = v9 + v3 - 32;
  if ( v10 < a2 + 16 * (unsigned __int64)*(unsigned __int16 *)(a2 + 32) + 48 )
  {
    v12 = 0LL;
    WORD2(v12) = v8;
    *(_WORD *)(v9 + v3 - 28) = (v12 ^ RtlpHpHeapGlobals ^ v10) >> 32;
  }
  return v6;
}
