/*
 * XREFs of VrpUpdateKeyInformation
 * Callers:
 *     VrpPostEnumerateKey
 *     VrpPostQueryKey
 * Callees:
 *     memmove
 *     memset_0
 */

__int64 __fastcall VrpUpdateKeyInformation(int a1, _DWORD *a2, unsigned int a3, unsigned int *a4, __m128i *a5, char a6)
{
  unsigned int v6; // r10d
  __m128i *v10; // rbp
  unsigned int v11; // ecx
  _DWORD *v12; // r14
  void *v13; // r15
  unsigned int *v14; // r12
  _DWORD *v15; // r13
  unsigned int v16; // edx
  __int64 v18; // rdx
  unsigned int v19; // r8d
  unsigned __int64 j; // rax
  int v21; // ecx
  __int64 v22; // rbx
  __int16 v23; // r8
  __m128i v24; // xmm0
  unsigned __int16 v25; // ax
  unsigned __int64 v26; // rdx
  unsigned __int64 i; // xmm0_8
  __m128i v28; // [rsp+20h] [rbp-58h] BYREF

  v6 = 0;
  v28 = 0LL;
  switch ( a1 )
  {
    case 0:
      v12 = 0LL;
      v15 = a2 + 3;
      v14 = 0LL;
      v13 = a2 + 4;
      v11 = 16;
LABEL_36:
      v23 = 0;
      v25 = _mm_cvtsi128_si32(*a5);
      v28 = *a5;
      v24 = v28;
      v28.m128i_i16[0] = 0;
      v26 = (unsigned __int64)v25 >> 1;
      for ( i = _mm_srli_si128(v24, 8).m128i_u64[0]; v26; --v26 )
      {
        if ( *(_WORD *)(i + 2 * v26 - 2) == 92 )
        {
          break;
        }
        v23 += 2;
        v28.m128i_i16[0] = v23;
      }
      v28.m128i_i16[1] = v23;
      v28.m128i_i64[1] = i + 2 * v26;
      v10 = &v28;
      if ( a1 == 1 )
      {
        v19 = *a4;
        if ( *a4 < v11 )
        {
          return (unsigned int)-1073741789;
        }
        v16 = v19 + v28.m128i_u16[0];
        if ( v16 < v19 )
        {
          *a4 = -1;
          return (unsigned int)-2147483643;
        }
        goto LABEL_6;
      }
LABEL_5:
      v16 = (_DWORD)v13 + v10->m128i_u16[0] - (_DWORD)a2;
LABEL_6:
      *a4 = v16;
      if ( a3 >= v11 )
      {
        if ( a3 >= v16 )
        {
          if ( !v12 )
          {
            goto LABEL_9;
          }
          v21 = *v14;
          if ( !*v14 )
          {
            goto LABEL_9;
          }
          v18 = (unsigned int)*v12;
          if ( v21 + (int)v18 >= (unsigned int)v18 && v21 + (int)v18 <= a3 )
          {
            v22 = (v10->m128i_u16[0] + 27) & 0xFFFFFFFC;
            memmove((char *)a2 + v22, (char *)a2 + v18, *v14);
            memset_0((char *)a2 + v22 + *v14, 0, a3 - *v14 - (unsigned int)v22);
            *v12 = v22;
LABEL_9:
            memmove(v13, (const void *)v10->m128i_i64[1], v10->m128i_u16[0]);
            v6 = 0;
            *v15 = v10->m128i_u16[0];
            return v6;
          }
        }
        return (unsigned int)-2147483643;
      }
      return (unsigned int)-1073741789;
    case 1:
      v12 = a2 + 3;
      v11 = 24;
      v14 = a2 + 4;
      v15 = a2 + 5;
      v13 = a2 + 6;
      goto LABEL_36;
    case 3:
      v10 = a5;
      v11 = 4;
      v12 = 0LL;
      v13 = a2 + 1;
      v14 = 0LL;
      v15 = a2;
      goto LABEL_5;
  }
  if ( a1 != 4 )
  {
    if ( a1 != 8 )
    {
      return (unsigned int)-1073741811;
    }
    if ( a3 >= 4 )
    {
      *a2 = (a6 & 2) != 0;
      return v6;
    }
    return (unsigned int)-1073741789;
  }
  if ( a3 < 0x28 )
  {
    return (unsigned int)-1073741789;
  }
  for ( j = (unsigned __int64)a5->m128i_u16[0] >> 1; j; --j )
  {
    if ( *(_WORD *)(a5->m128i_i64[1] + 2 * j - 2) == 92 )
    {
      break;
    }
  }
  a2[8] = a5->m128i_u16[0] - 2 * j;
  return v6;
}
