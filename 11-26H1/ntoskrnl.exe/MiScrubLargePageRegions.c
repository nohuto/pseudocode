/*
 * XREFs of MiScrubLargePageRegions
 * Callers:
 *     MiScrubNode
 * Callees:
 *     MiGetLeafVa
 *     MiGetPfnPageSizeIndex
 *     MiScrubActiveLargePage
 *     MiScrubInterrupted
 *     MiScrubLargePage
 *     MmIsUserAddress
 */

__int64 __fastcall MiScrubLargePageRegions(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v7; // rdx
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  ULONG_PTR v12; // r14
  __int64 v13; // rsi
  unsigned __int64 v14; // rcx
  __int64 v15; // rbp
  unsigned __int8 v16; // al
  const void *LeafVa; // rax

  v3 = a3;
  v4 = a2;
  v7 = (unsigned __int128)((a2 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v8 = ((unsigned __int64)v7 >> 63) + (v7 >> 3);
  v9 = ((v7 < 0) + (unsigned __int8)(v7 >> 3)) & 0xF;
  if ( (((v7 < 0) + (unsigned __int8)(v7 >> 3)) & 0xF) != 0 )
  {
    v10 = 16 - v9;
    if ( 16 - v9 >= a3 )
    {
      return 0LL;
    }
    v8 += v10;
    v4 += 48 * v10;
    v3 = a3 - v10;
  }
  if ( (v3 & 0xF) != 0 )
  {
    if ( (v3 & 0xF) >= v3 )
    {
      return 0LL;
    }
    v3 &= 0xFFFFFFFFFFFFFFF0uLL;
  }
  v11 = 48 * v3 + v4;
  v12 = v3 + v8;
  while ( v3 )
  {
    v13 = 0LL;
    do
    {
      if ( ((MiPageSizes[v13] - 1) & v12) == 0 )
      {
        break;
      }
      v13 = (unsigned int)(v13 + 1);
    }
    while ( (unsigned int)v13 < 2 );
    do
    {
      v14 = MiPageSizes[v13];
      if ( v14 <= v3 && (unsigned int)MiGetPfnPageSizeIndex(v11 - 48 * v14) == (_DWORD)v13 )
      {
        break;
      }
      v13 = (unsigned int)(v13 + 1);
    }
    while ( (unsigned int)v13 <= 2 );
    if ( (unsigned int)v13 <= 2 )
    {
      _mm_lfence();
      v15 = MiPageSizes[v13];
      v12 -= v15;
      v11 += -48 * v15;
      v16 = *(_BYTE *)(v11 + 34) & 7;
      if ( v16 > 1u )
      {
        if ( v16 == 6
          && (*(_QWORD *)(v11 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1
          && (unsigned __int16)*(_DWORD *)(v11 + 32) == 2 )
        {
          LeafVa = (const void *)MiGetLeafVa(*(_QWORD *)(v11 + 8) | 0x8000000000000000uLL);
          if ( MmIsUserAddress(LeafVa) )
          {
            MiScrubActiveLargePage(a1, v12, v13);
          }
        }
      }
      else if ( (int)MiScrubLargePage(a1, v12, v13, 0) < 0 )
      {
        return v15 + (v11 - a2) / 48;
      }
      if ( MiScrubInterrupted((__int64)a1) )
      {
        return v15 + (v11 - a2) / 48;
      }
      v3 -= v15;
    }
    else
    {
      v3 -= 16LL;
      v11 -= 768LL;
      v12 -= 16LL;
    }
  }
  return 0LL;
}
