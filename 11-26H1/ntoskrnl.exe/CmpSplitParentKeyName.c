/*
 * XREFs of CmpSplitParentKeyName
 * Callers:
 *     CmLoadAppKey
 *     CmpDoReDoCreateKey
 *     CmpDoReOpenTransKey
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpSplitParentKeyName(__m128i *a1, __m128i *a2, __m128i *a3)
{
  __int64 result; // rax
  __m128i v6; // xmm1
  int v7; // ecx
  __int64 v8; // rdx
  __m128i v9; // xmm0
  int v10; // edx
  __m128i v11; // [rsp+0h] [rbp-28h]
  __m128i v12; // [rsp+10h] [rbp-18h]

  if ( !a1->m128i_i16[0] )
  {
    v9 = 0LL;
LABEL_9:
    v6 = 0LL;
    goto LABEL_10;
  }
  v6 = *a1;
  result = (unsigned int)_mm_cvtsi128_si32(*a1);
  v11.m128i_i32[1] = HIDWORD(a1->m128i_i64[0]);
  v7 = (unsigned __int16)result >> 1;
  v12 = v6;
  v8 = (unsigned int)(v7 - 1);
  if ( v7 )
  {
    while ( *(_WORD *)(v6.m128i_i64[1] + 2 * v8) != 92 )
    {
      v8 = (unsigned int)(v8 - 1);
      if ( (int)v8 < 0 )
      {
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    if ( (int)v8 < 0 )
    {
      v9 = 0LL;
      goto LABEL_10;
    }
  }
  if ( 2 * (_WORD)v8 )
  {
    v12.m128i_i16[1] = 2 * v8;
    v12.m128i_i16[0] = 2 * v8;
    v9 = v12;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v8 + 1;
  result = a1->m128i_i64[1];
  if ( v6.m128i_i16[0] == 2 * (_WORD)v10 )
  {
    goto LABEL_9;
  }
  v11.m128i_i16[1] = v6.m128i_i16[0] - 2 * v10;
  v11.m128i_i64[1] = result + 2LL * v10;
  v11.m128i_i16[0] = v11.m128i_i16[1];
  v6 = v11;
LABEL_10:
  if ( a2 )
  {
    *a2 = v9;
  }
  if ( a3 )
  {
    *a3 = v6;
  }
  return result;
}
