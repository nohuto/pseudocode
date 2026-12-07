/*
 * XREFs of RtlpHpStackTraceEventWriter
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlpHpStackDbLogStackDbEnd
 *     RtlpHpStackDbLogStackDbSnapshot
 */

__int64 __fastcall RtlpHpStackTraceEventWriter(char *Src, size_t Size, __int64 a3)
{
  char *v3; // rsi
  unsigned int v7; // ebp
  __int64 v8; // rcx
  bool v9; // zf
  unsigned int v10; // eax
  __int64 v11; // rbx
  __m128i v12; // xmm1
  int v13; // r8d

  v3 = (char *)(a3 + 16);
  v7 = Size;
  while ( v7 )
  {
    v8 = *(unsigned int *)(a3 + 8);
    v9 = (_DWORD)v8 == 0x4000;
    if ( (unsigned int)v8 < 0x4000 )
    {
      v10 = 0x4000 - v8;
      if ( 0x4000 - (int)v8 >= v7 )
      {
        v10 = v7;
      }
      v11 = v10;
      memmove(&v3[v8], Src, v10);
      v7 -= v11;
      Src += v11;
      v12 = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(a3 + 8)), _mm_shuffle_epi32(_mm_cvtsi32_si128(v11), 0));
      *(_QWORD *)(a3 + 8) = v12.m128i_i64[0];
      v9 = _mm_cvtsi128_si32(v12) == 0x4000;
    }
    if ( v9 )
    {
      RtlpHpStackDbLogStackDbSnapshot(*(_DWORD *)a3, *(_DWORD *)(a3 + 4), 0x4000, (__int64)v3);
      ++*(_DWORD *)(a3 + 4);
      *(_DWORD *)(a3 + 8) = 0;
      memset_thunk_772440563353939046(v3, 0, 0x4000uLL);
    }
  }
  if ( !Size )
  {
    v13 = *(_DWORD *)(a3 + 8);
    if ( v13 )
    {
      RtlpHpStackDbLogStackDbSnapshot(*(_DWORD *)a3, *(_DWORD *)(a3 + 4), v13, (__int64)v3);
      ++*(_DWORD *)(a3 + 4);
      *(_DWORD *)(a3 + 8) = 0;
      memset_thunk_772440563353939046(v3, 0, 0x4000uLL);
    }
    RtlpHpStackDbLogStackDbEnd(*(_DWORD *)a3, *(_DWORD *)(a3 + 12));
  }
  return 0LL;
}
