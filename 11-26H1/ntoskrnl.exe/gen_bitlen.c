/*
 * XREFs of gen_bitlen
 * Callers:
 *     build_tree
 * Callees:
 *     <none>
 */

__int64 __fastcall gen_bitlen(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rax
  __int64 v4; // rbx
  int v5; // r12d
  int v6; // r11d
  __int64 v7; // rbp
  __int64 v8; // r15
  int v9; // r14d
  __int64 v10; // rdx
  __m128i v11; // xmm0
  __int64 result; // rax
  int v13; // r10d
  __int64 v14; // r9
  __int64 v15; // rsi
  int v16; // edi
  int v17; // ecx
  int v18; // r9d
  int i; // ecx
  int v20; // r9d
  __int64 v21; // rcx
  __int64 v22; // r11
  int v23; // ecx

  v2 = (__int64 *)a2[2];
  v4 = *a2;
  v5 = *((_DWORD *)a2 + 2);
  v6 = 0;
  v7 = *v2;
  v8 = v2[1];
  v9 = *((_DWORD *)v2 + 4);
  v10 = *((int *)v2 + 6);
  v11 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0), 0);
  *(__m128i *)(a1 + 3032) = v11;
  *(__m128i *)(a1 + 3048) = v11;
  result = *(int *)(a1 + 5360);
  *(_WORD *)(v4 + 4LL * *(int *)(a1 + 4 * result + 3064) + 2) = 0;
  v13 = *(_DWORD *)(a1 + 5360) + 1;
  if ( v13 < 573 )
  {
    do
    {
      v14 = *(int *)(a1 + 4LL * v13 + 3064);
      v15 = v14;
      result = (unsigned int)(v6 + 1);
      v16 = *(unsigned __int16 *)(v4 + 4LL * *(unsigned __int16 *)(v4 + 4 * v14 + 2) + 2) + 1;
      if ( v16 <= (int)v10 )
      {
        result = (unsigned int)v6;
      }
      else
      {
        v16 = v10;
      }
      *(_WORD *)(v4 + 4 * v14 + 2) = v16;
      v6 = result;
      if ( (int)v14 <= v5 )
      {
        ++*(_WORD *)(a1 + 2LL * v16 + 3032);
        v17 = 0;
        if ( (int)v14 >= v9 )
        {
          v17 = *(_DWORD *)(v8 + 4LL * ((int)v14 - v9));
        }
        v18 = *(unsigned __int16 *)(v4 + 4 * v14);
        result = (unsigned int)(v18 * (v17 + v16));
        *(_DWORD *)(a1 + 5964) += result;
        if ( v7 )
        {
          result = v18 * (v17 + (unsigned int)*(unsigned __int16 *)(v7 + 4 * v15 + 2));
          *(_DWORD *)(a1 + 5968) += result;
        }
      }
      ++v13;
    }
    while ( v13 < 573 );
    if ( v6 )
    {
      do
      {
        for ( i = v10 - 1; !*(_WORD *)(a1 + 2LL * i + 3032); --i )
        {
          ;
        }
        result = i;
        v6 -= 2;
        --*(_WORD *)(a1 + 2LL * i + 3032);
        *(_WORD *)(a1 + 2LL * i + 3034) += 2;
        --*(_WORD *)(a1 + 2 * v10 + 3032);
      }
      while ( v6 > 0 );
      for ( ; (_DWORD)v10; LODWORD(v10) = v10 - 1 )
      {
        result = (int)v10;
        v20 = *(unsigned __int16 *)(a1 + 2LL * (int)v10 + 3032);
        if ( (_WORD)v20 )
        {
          do
          {
            result = --v13;
            v21 = *(int *)(a1 + 4LL * v13 + 3064);
            if ( (int)v21 <= v5 )
            {
              result = *(unsigned __int16 *)(v4 + 4 * v21 + 2);
              v22 = *(int *)(a1 + 4LL * v13 + 3064);
              if ( (_DWORD)result != (_DWORD)v10 )
              {
                v23 = v10 - result;
                result = *(unsigned __int16 *)(v4 + 4 * v22);
                *(_DWORD *)(a1 + 5964) += result * v23;
                *(_WORD *)(v4 + 4 * v22 + 2) = v10;
              }
              --v20;
            }
          }
          while ( v20 );
        }
      }
    }
  }
  return result;
}
