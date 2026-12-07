/*
 * XREFs of RtlpHpSegReAlloc
 * Callers:
 *     RtlpHpReAllocateHeap
 *     RtlpHpReAllocateHeapSlow
 * Callees:
 *     memmove
 *     RtlpHpExtrasSetPresent
 *     RtlpHpReallocMove
 *     RtlpHpSegPageRangeCommit
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVsContextGrowInPlace
 */

unsigned __int64 __fastcall RtlpHpSegReAlloc(__int64 a1, int a2, unsigned __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  unsigned __int64 v9; // r9
  char v10; // cl
  unsigned __int64 v11; // rbx
  __int64 v12; // rbx
  unsigned __int64 v13; // r10
  unsigned __int64 v14; // r9
  char v15; // dl
  unsigned __int64 v16; // rbx
  __int64 v18; // r9
  unsigned __int8 *v19; // r9
  __int64 v20; // rcx
  unsigned int v21; // edi
  unsigned int v22; // r8d
  __int64 v23; // rdx
  unsigned __int8 *v24; // rdx
  __int64 v25; // rcx

  v6 = *(_QWORD *)a1;
  v9 = a3 & *(_QWORD *)a1;
  if ( (RtlpHpHeapGlobals ^ *(_QWORD *)(v9 + 0x10) ^ v9) != a1 )
  {
    return -1LL;
  }
  v10 = *(_BYTE *)(a1 + 8);
  v11 = v9 + 32 * ((unsigned __int64)(unsigned int)(a3 - v9) >> v10);
  v12 = v11 - 32LL * *(unsigned __int8 *)(v11 + 26);
  if ( (*(_BYTE *)(v12 + 24) & 3) != 3
    || v9 + ((unsigned int)((__int64)(v12 - v9) >> 5) << v10) != a3 && (*(_BYTE *)(v12 + 24) & 0x18) == 0 )
  {
    return -1LL;
  }
  v13 = *(_QWORD *)(a4 + 32);
  v14 = (v13 + 4095) >> 12;
  if ( (unsigned int)((_DWORD)v14 << 12) < v13 )
  {
    return 0LL;
  }
  v15 = *(_BYTE *)(v12 + 24);
  if ( (v15 & 0x18) == 0 )
  {
    v21 = (unsigned int)(v14 + (1 << *(_BYTE *)(a1 + 9)) - 1) >> *(_BYTE *)(a1 + 9);
    if ( v21 <= *(unsigned __int8 *)(v12 + 31) )
    {
      v22 = (unsigned __int16)~*(_WORD *)(v12 + 28);
      if ( (unsigned int)v14 <= v22 || (int)RtlpHpSegPageRangeCommit(a1, v12, v22, (unsigned int)v14 - v22, 0, 0LL) >= 0 )
      {
        if ( *(_DWORD *)(a4 + 16) )
        {
          v23 = a3 + *(_QWORD *)a4 + 16;
          if ( (a2 & 0x2000) == 0 )
          {
            v23 = a3 + *(_QWORD *)a4;
          }
          v24 = (unsigned __int8 *)((v23 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
          v25 = a3 + *(_QWORD *)(a4 + 24) + 16;
          if ( (a2 & 0x2000) == 0 )
          {
            v25 = a3 + *(_QWORD *)(a4 + 24);
          }
          memmove((void *)((v25 + 15) & 0xFFFFFFFFFFFFFFF0uLL), v24, 16LL * v24[3] + 16);
        }
        if ( v21 < *(unsigned __int8 *)(v12 + 31) )
        {
          RtlpHpSegPageRangeShrink(a1, v12, v21);
        }
        *(_DWORD *)(v12 + 4) = (v21 << *(_BYTE *)(a1 + 8)) - *(_DWORD *)(a4 + 24);
        return a3;
      }
      return 0LL;
    }
  }
  if ( (v15 & 0x1C) != 0xC
    || *(_QWORD *)(a4 + 24) <= *(_QWORD *)a4
    || v13 > 0x20000
    || (v16 = RtlpHpVsContextGrowInPlace(
                *(_QWORD *)(a1 + 32),
                (_WORD *)((v12 & v6) + ((unsigned int)((v12 - (v12 & v6)) >> 5) << v10)),
                a3,
                a4)) == 0 )
  {
    if ( (a2 & 0x10000000) == 0 )
    {
      return RtlpHpReallocMove(*(_QWORD *)(a1 + 56), a3, a4, a2);
    }
    return 0LL;
  }
  if ( *(_DWORD *)(a4 + 16) )
  {
    v18 = a3 + *(_QWORD *)a4 + 16;
    if ( (a2 & 0x2000) == 0 )
    {
      v18 = a3 + *(_QWORD *)a4;
    }
    v19 = (unsigned __int8 *)((v18 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
    v20 = a3 + *(_QWORD *)(a4 + 24) + 16;
    if ( (a2 & 0x2000) == 0 )
    {
      v20 = a3 + *(_QWORD *)(a4 + 24);
    }
    memmove((void *)((v20 + 15) & 0xFFFFFFFFFFFFFFF0uLL), v19, 16LL * v19[3] + 16);
    RtlpHpExtrasSetPresent(*(_RTL_SRWLOCK **)(a1 + 56), v16);
  }
  return v16;
}
