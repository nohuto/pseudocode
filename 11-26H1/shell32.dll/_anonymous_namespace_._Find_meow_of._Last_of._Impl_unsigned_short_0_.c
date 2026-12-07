/*
 * XREFs of _anonymous_namespace_::_Find_meow_of::_Last_of::_Impl_unsigned_short_0_
 * Callers:
 *     __std_find_last_of_trivial_pos_2
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall anonymous_namespace_::_Find_meow_of::_Last_of::_Impl_unsigned_short_0_(
        const __m128i *Src,
        __int64 a2,
        const __m128i *a3,
        __int64 a4)
{
  size_t v4; // r12
  int v5; // ebp
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  const __m128i *v8; // rbx
  unsigned int v9; // r15d
  const __m128i *v10; // r13
  __m128i v12; // xmm6
  __m128i v13; // xmm0
  int v14; // ecx
  unsigned __int64 v15; // rdi
  __m128i v16; // xmm0
  __int64 v17; // rax
  int v19; // ecx
  size_t v20; // r15
  __m128i v21; // xmm6
  __int64 v22; // r15
  int v23; // r8d
  const __m128i *v24; // r9
  __m128i v25; // xmm0
  __m128i v26; // xmm1
  int v27; // ecx
  int v28; // ecx
  unsigned __int64 v29; // rdi
  __m128i v30; // xmm0
  __m128i v31; // xmm1
  int v32; // ecx
  int v33; // r8d
  int v34; // ecx
  const __m128i *v35; // [rsp+20h] [rbp-98h]
  __m128i v36; // [rsp+30h] [rbp-88h] BYREF
  __m128i v37; // [rsp+40h] [rbp-78h] BYREF

  v4 = 2 * a2;
  v5 = -1;
  v6 = 2 * a4;
  v7 = (2 * (_BYTE)a2) & 0xF;
  v8 = (const __m128i *)((char *)Src + 2 * a2);
  v9 = a4;
  v10 = a3;
  if ( (unsigned __int64)(2 * a4) <= 0x10 )
  {
    memcpy_0(&v36, a3, 2 * a4);
    v12 = _mm_load_si128(&v36);
    if ( v4 != v7 )
    {
      while ( 1 )
      {
        v13 = _mm_loadu_si128(--v8);
        v14 = _mm_cmpestri(v12, v13, v9, 8u);
        if ( _mm_cmpestrc(v12, v13, v9, 8u) )
        {
          break;
        }
        if ( v8 == (const __m128i *)&Src->m128i_i8[v7] )
        {
          goto LABEL_5;
        }
      }
      v17 = v14;
      return ((unsigned __int64)((char *)v8 - (char *)Src) >> 1) + v17;
    }
LABEL_5:
    if ( v7 )
    {
      v15 = v7 >> 1;
      if ( v4 < 0x10 )
      {
        memcpy_0(&v36, Src, v4);
        v16 = _mm_load_si128(&v36);
      }
      else
      {
        v16 = _mm_loadu_si128(Src);
      }
      v19 = _mm_cmpestri(v12, v16, v9, v15);
      if ( _mm_cmpestrc(v12, v16, v9, v15) )
      {
        return v19;
      }
    }
    return -1LL;
  }
  v20 = v6 & 0xF;
  v35 = (const __m128i *)((char *)a3 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
  memcpy_0(&v37, v35, v20);
  v21 = _mm_load_si128(&v37);
  v22 = v20 >> 1;
  v36.m128i_i64[0] = v22;
  if ( v4 != v7 )
  {
    while ( 1 )
    {
      --v8;
      v23 = -1;
      v24 = v10;
      v25 = _mm_loadu_si128(v8);
      do
      {
        v26 = _mm_loadu_si128(v24);
        v27 = _mm_cmpestri(v26, v25, 8u, 8u);
        if ( _mm_cmpestrc(v26, v25, 8u, 8u) && v27 > v23 )
        {
          v23 = v27;
        }
        ++v24;
      }
      while ( v24 != v35 );
      if ( (_DWORD)v22 )
      {
        v28 = _mm_cmpestri(v21, v25, v22, 8u);
        if ( _mm_cmpestrc(v21, v25, v22, 8u) )
        {
          if ( v28 > v23 )
          {
            v23 = v28;
          }
        }
      }
      if ( v23 != -1 )
      {
        break;
      }
      if ( v8 == (const __m128i *)&Src->m128i_i8[v7] )
      {
        goto LABEL_25;
      }
    }
    v17 = v23;
    return ((unsigned __int64)((char *)v8 - (char *)Src) >> 1) + v17;
  }
LABEL_25:
  if ( !v7 )
  {
    return -1LL;
  }
  v29 = v7 >> 1;
  if ( v4 < 0x10 )
  {
    memcpy_0(&v37, Src, v4);
    v30 = _mm_load_si128(&v37);
  }
  else
  {
    v30 = _mm_loadu_si128(Src);
  }
  do
  {
    v31 = _mm_loadu_si128(v10);
    v32 = _mm_cmpestri(v31, v30, 8u, v29);
    if ( _mm_cmpestrc(v31, v30, 8u, v29) && v32 > v5 )
    {
      v5 = v32;
    }
    ++v10;
    v33 = v5;
  }
  while ( v10 != v35 );
  if ( v36.m128i_i32[0] )
  {
    v34 = _mm_cmpestri(v21, v30, v36.m128i_u32[0], v29);
    if ( _mm_cmpestrc(v21, v30, v36.m128i_u32[0], v29) )
    {
      if ( v34 > v5 )
      {
        return v34;
      }
    }
  }
  return v33;
}
