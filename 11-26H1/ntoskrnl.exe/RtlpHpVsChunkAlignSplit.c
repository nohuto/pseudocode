/*
 * XREFs of RtlpHpVsChunkAlignSplit
 * Callers:
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsSlotAllocate
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlpHpVsChunkAlignSplit(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  __int64 v5; // rcx
  unsigned int v6; // r11d
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // [rsp+10h] [rbp+8h]

  v3 = (a3 + 4111) & 0xFFFFFFFFFFFFF000uLL;
  if ( v3 - a3 >= 16 * (unsigned __int64)(((unsigned int)a3 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a3) >> 16) )
  {
    return 0LL;
  }
  v5 = (__int64)(v3 - 32 - a3) >> 4;
  v6 = (((unsigned int)a3 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)a3) >> 16) - v5;
  *(_WORD *)(a3 + 2) = WORD1(a3) ^ v5 ^ WORD1(RtlpHpHeapGlobals);
  *(_OWORD *)(v3 - 32) = 0LL;
  *(_WORD *)(v3 - 28) = v5;
  *(_WORD *)(v3 - 30) = v6;
  *(_QWORD *)(v3 - 32) ^= RtlpHpHeapGlobals ^ (v3 - 32);
  v7 = 16LL * v6;
  v8 = a2 + 16LL * *(unsigned __int16 *)(a2 + 32) + 48;
  v9 = v7 + v3 - 32;
  if ( v9 < v8 )
  {
    v10 = 0LL;
    WORD2(v10) = v6;
    *(_WORD *)(v7 + v3 - 28) = (v10 ^ RtlpHpHeapGlobals ^ v9) >> 32;
  }
  return v3 - 32;
}
