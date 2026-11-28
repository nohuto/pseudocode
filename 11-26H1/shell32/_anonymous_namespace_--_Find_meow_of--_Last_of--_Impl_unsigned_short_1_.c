/*
 * XREFs of _anonymous_namespace_::_Find_meow_of::_Last_of::_Impl_unsigned_short_1_ @ 0x1802A8D54
 * Callers:
 *     __std_find_last_not_of_trivial_pos_2 @ 0x1802AA020 (__std_find_last_not_of_trivial_pos_2.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

__int64 __fastcall anonymous_namespace_::_Find_meow_of::_Last_of::_Impl_unsigned_short_1_(
        const __m128i *Src,
        __int64 a2,
        const __m128i *a3,
        __int64 a4)
{
  size_t v4; // r15
  int v5; // r13d
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  const __m128i *v8; // rbx
  unsigned int v9; // r14d
  const __m128i *v10; // r12
  __m128i v12; // xmm6
  __m128i v13; // xmm0
  int v14; // ecx
  unsigned __int64 v15; // rdi
  __m128i v16; // xmm0
  __int64 v17; // rax
  int v19; // ecx
  size_t v20; // r14
  __m128i v21; // xmm6
  size_t v22; // r14
  __m128i v23; // xmm4
  const __m128i *v24; // rcx
  __m128i v25; // xmm3
  __m128 v26; // xmm2
  __m128i v27; // xmm1
  unsigned __int64 v28; // rdi
  __m128i v29; // xmm3
  __m128 v30; // xmm2
  __m128i v31; // xmm1
  unsigned int v32; // eax
  unsigned __int64 v33; // [rsp+28h] [rbp-90h]
  __m128i v34; // [rsp+30h] [rbp-88h] BYREF
  __m128i v35; // [rsp+40h] [rbp-78h] BYREF

  v4 = 2 * a2;
  v5 = -1;
  v6 = 2 * a4;
  v7 = (2 * (_BYTE)a2) & 0xF;
  v8 = (const __m128i *)((char *)Src + 2 * a2);
  v9 = a4;
  v10 = a3;
  if ( (unsigned __int64)(2 * a4) <= 0x10 )
  {
    memcpy_0(&v34, a3, 2 * a4);
    v12 = _mm_load_si128(&v34);
    if ( v4 != v7 )
    {
      while ( 1 )
      {
        v13 = _mm_loadu_si128(--v8);
        v14 = _mm_cmpestri(v12, v13, v9, 8u);
        if ( _mm_cmpestrc(v12, v13, v9, 8u) )
          break;
        if ( v8 == (const __m128i *)&Src->m128i_i8[v7] )
          goto LABEL_5;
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
        memcpy_0(&v34, Src, v4);
        v16 = _mm_load_si128(&v34);
      }
      else
      {
        v16 = _mm_loadu_si128(Src);
      }
      v19 = _mm_cmpestri(v12, v16, v9, v15);
      if ( _mm_cmpestrc(v12, v16, v9, v15) )
        return v19;
    }
    return -1LL;
  }
  v20 = v6 & 0xF;
  v33 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v34.m128i_i64[0] = (__int64)a3->m128i_i64 + (v6 & 0xFFFFFFFFFFFFFFF0uLL);
  memcpy_0(&v35, (const void *)v34.m128i_i64[0], v20);
  v21 = _mm_load_si128(&v35);
  v22 = v20 >> 1;
  if ( v4 != v7 )
  {
    v23 = _mm_loadu_si128(v10);
    while ( 1 )
    {
      --v8;
      v24 = v10;
      v25 = _mm_loadu_si128(v8);
      v26 = (__m128)_mm_cmpestrm(v23, v25, 8u, 8u);
      if ( v33 )
      {
        do
        {
          v27 = _mm_loadu_si128(v24++);
          v26 = _mm_and_ps(v26, (__m128)_mm_cmpestrm(v27, v25, 8u, 8u));
        }
        while ( v24 != (const __m128i *)v34.m128i_i64[0] );
      }
      if ( (_DWORD)v22 )
        v26 = _mm_and_ps(v26, (__m128)_mm_cmpestrm(v21, v25, v22, 8u));
      LODWORD(v17) = _mm_cvtsi128_si32((__m128i)v26);
      if ( (_DWORD)v17 )
      {
        _BitScanReverse((unsigned int *)&v17, v17);
        if ( (_DWORD)v17 != -1 )
          break;
      }
      if ( v8 == (const __m128i *)&Src->m128i_i8[v7] )
        goto LABEL_22;
    }
    v17 = (int)v17;
    return ((unsigned __int64)((char *)v8 - (char *)Src) >> 1) + v17;
  }
LABEL_22:
  if ( !v7 )
    return -1LL;
  v28 = v7 >> 1;
  if ( v4 < 0x10 )
  {
    memcpy_0(&v35, Src, v4);
    v29 = _mm_load_si128(&v35);
  }
  else
  {
    v29 = _mm_loadu_si128(Src);
  }
  v30 = (__m128)_mm_cmpestrm(_mm_loadu_si128(v10), v29, 8u, v28);
  if ( v33 )
  {
    do
    {
      v31 = _mm_loadu_si128(v10++);
      v30 = _mm_and_ps(v30, (__m128)_mm_cmpestrm(v31, v29, 8u, v28));
    }
    while ( v10 != (const __m128i *)v34.m128i_i64[0] );
    v5 = -1;
  }
  if ( (_DWORD)v22 )
    v30 = _mm_and_ps(v30, (__m128)_mm_cmpestrm(v21, v29, v22, v28));
  v32 = _mm_cvtsi128_si32((__m128i)v30);
  if ( v32 )
    _BitScanReverse((unsigned int *)&v5, v32);
  return v5;
}
