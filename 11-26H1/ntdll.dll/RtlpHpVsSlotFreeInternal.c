/*
 * XREFs of RtlpHpVsSlotFreeInternal
 * Callers:
 *     RtlpHpVsSlotFreeList
 * Callees:
 *     RtlpHpVsChunkFree
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpVsSlotFreeInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // cl
  __int64 v6; // r10
  char v7; // al
  int v8; // ecx
  unsigned __int64 v9; // r8
  int v10; // ecx

  v5 = RtlpHpHeapGlobals;
  v6 = a3;
  if ( (unsigned __int8)((a3 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)a3) >> 48) )
  {
    v7 = a3;
    goto LABEL_7;
  }
  if ( (unsigned __int16)((a3 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)a3) >> 32) )
  {
    a3 -= 16LL * (unsigned __int16)((a3 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)a3) >> 32);
    v5 = RtlpHpHeapGlobals;
    if ( (unsigned __int8)((a3 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)a3) >> 48) )
    {
LABEL_6:
      v7 = a3;
LABEL_7:
      v8 = (unsigned __int8)(v5 ^ *(_BYTE *)(a3 + 8) ^ v7);
      goto LABEL_8;
    }
    if ( (unsigned __int16)((a3 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)a3) >> 32) )
    {
      v5 = RtlpHpHeapGlobals;
      a3 -= 16LL * (unsigned __int16)((a3 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)a3) >> 32);
      goto LABEL_6;
    }
  }
  v8 = 0;
LABEL_8:
  v9 = (a3 - (unsigned int)(v8 << 12)) & 0xFFFFFFFFFFFFF000uLL;
  if ( ((*(_WORD *)(v9 + 32) ^ 0x2BED) & 0x7FFF) != (*(_WORD *)(v9 + 36) & 0x7FFF) )
  {
    v10 = 18;
    goto LABEL_11;
  }
  if ( !(unsigned __int8)((v6 ^ (unsigned __int64)RtlpHpHeapGlobals ^ *(_QWORD *)v6) >> 48) )
  {
    v9 = v6;
    v10 = 8;
LABEL_11:
    RtlpLogHeapFailure(v10, *(_QWORD *)(a1 + 8) ^ a1, v9, 0LL, 0LL, 0LL);
    return 0LL;
  }
  return RtlpHpVsChunkFree(a1, a2, v9, v6, 0, a4);
}
