/*
 * XREFs of RtlpHpVsSlotAddSubsegment
 * Callers:
 *     RtlpHpVsSlotAllocate
 * Callees:
 *     RtlpHpVsChunkAlignSplit
 *     RtlpHpVsFreeChunkInsert
 */

BOOLEAN __fastcall RtlpHpVsSlotAddSubsegment(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v11; // rax

  v4 = a2 - a1;
  v5 = a2 + 32;
  *(_WORD *)(a3 + 34) = v4 >> 6;
  v8 = *(_QWORD *)(a2 + 40) ^ v5;
  if ( (*(_QWORD *)v8 ^ v8) != v5 )
  {
    __fastfail(3u);
  }
  v9 = a3 ^ v5;
  *(_QWORD *)a3 = v9;
  *(_QWORD *)(a3 + 8) = a3 ^ v8;
  *(_QWORD *)v8 = a3 ^ v8;
  *(_QWORD *)(a2 + 40) = v9;
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 && ((a3 + 80) & 0xFFF) != 0 )
  {
    v11 = RtlpHpVsChunkAlignSplit(a1, a3, a3 + 48);
    if ( v11 )
    {
      RtlpHpVsFreeChunkInsert(a1, a2, a3, v11);
    }
  }
  return RtlpHpVsFreeChunkInsert(a1, a2, a3, a3 + 48);
}
