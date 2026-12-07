/*
 * XREFs of RtlpHpVsChunkComputeCost
 * Callers:
 *     RtlpHpVsChunkFree
 *     RtlpHpVsFreeChunkInsert
 *     RtlpHpVsFreeChunkRemove
 *     RtlpHpVsSlotCompactChunks
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpVsChunkComputeCost(_DWORD *a1, __int64 a2, unsigned int *a3, unsigned __int64 *a4)
{
  __int64 v6; // r10
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // r10d
  unsigned int v11; // r9d
  unsigned __int64 v12; // r8
  __int64 result; // rax

  v6 = 16LL * (((unsigned int)a1 ^ (unsigned int)RtlpHpHeapGlobals ^ *a1) >> 16);
  v7 = (v6 + (unsigned __int64)((unsigned __int16)a1 & 0xFFF) + 4095) >> 12;
  v8 = (unsigned __int64)(v6 + 4095) >> 12;
  v9 = ((_DWORD)a1 + 16 * (((unsigned int)a1 ^ (unsigned int)RtlpHpHeapGlobals ^ *a1) >> 16) - a2) & 0xFFFFF000;
  v10 = ((_DWORD)a1 - a2 + 4127) & 0xFFFFF000;
  if ( v10 >= v9 )
  {
    v11 = 0;
    v12 = 0LL;
  }
  else
  {
    v11 = v9 - v10;
    v12 = *(_QWORD *)(a2 + 16) & (-1LL << (v10 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63
                                                                                  - (unsigned __int8)((unsigned __int64)(v9 - 1) >> 12)));
  }
  *a3 = v11 >> 12;
  result = (unsigned int)(v7 - v8);
  *a4 = v12;
  return result;
}
