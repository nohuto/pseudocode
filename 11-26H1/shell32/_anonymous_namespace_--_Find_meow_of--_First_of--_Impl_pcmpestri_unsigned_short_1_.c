/*
 * XREFs of _anonymous_namespace_::_Find_meow_of::_First_of::_Impl_pcmpestri_unsigned_short_1_ @ 0x1802A9924
 * Callers:
 *     _anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_sse_1_2_unsigned_short_1_ @ 0x1802A89C8 (_anonymous_namespace_--_Find_meow_of--_First_of--_Dispatch_pos_sse_1_2_unsigned_short_1_.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

const __m128i *__fastcall anonymous_namespace_::_Find_meow_of::_First_of::_Impl_pcmpestri_unsigned_short_1_(
        const __m128i *Src,
        __int64 a2,
        const __m128i *a3,
        size_t a4)
{
  const __m128i *v4; // rbx
  unsigned __int64 v5; // r14
  char v7; // si
  const __m128i *v8; // rdi
  size_t v9; // rdi
  __m128i v10; // xmm6
  __m128i v11; // xmm0
  int v12; // ecx
  unsigned int v13; // esi
  unsigned __int64 v14; // rbp
  size_t v16; // r15
  const __m128i *v17; // r12
  __m128i v18; // xmm6
  size_t v19; // r15
  __m128i v20; // xmm4
  __m128i v21; // xmm3
  const __m128i *v22; // rcx
  __m128 i; // xmm2
  __m128i v24; // xmm1
  signed int v25; // eax
  unsigned int v26; // esi
  unsigned __int64 v27; // rdi
  const __m128i *v28; // rcx
  __m128i v29; // xmm3
  __m128 v30; // xmm2
  signed int v31; // eax
  __m128i v32; // [rsp+20h] [rbp-88h] BYREF
  __m128i v33; // [rsp+30h] [rbp-78h] BYREF

  v4 = Src;
  v5 = a2 & 0xFFFFFFFFFFFFFFF0uLL;
  v7 = a2;
  v8 = (const __m128i *)((char *)Src + (a2 & 0xFFFFFFFFFFFFFFF0uLL));
  v32.m128i_i64[0] = (__int64)v8;
  if ( a4 > 0x10 )
  {
    v16 = a4 & 0xF;
    v17 = (const __m128i *)((char *)a3 + (a4 & 0xFFFFFFFFFFFFFFF0uLL));
    memcpy_0(&v33, v17, v16);
    v18 = _mm_load_si128(&v33);
    v19 = v16 >> 1;
    if ( v5 )
    {
      v20 = _mm_loadu_si128(a3);
      do
      {
        v21 = _mm_loadu_si128(v4);
        v22 = a3 + 1;
        for ( i = (__m128)_mm_cmpestrm(v20, v21, 8u, 8u);
              v22 != v17;
              i = _mm_and_ps(i, (__m128)_mm_cmpestrm(v24, v21, 8u, 8u)) )
        {
          v24 = _mm_loadu_si128(v22++);
        }
        if ( (_DWORD)v19 )
          i = _mm_and_ps(i, (__m128)_mm_cmpestrm(v18, v21, v19, 8u));
        v25 = _mm_cvtsi128_si32((__m128i)i);
        if ( v25 )
        {
          _BitScanForward((unsigned int *)&v25, v25);
          v12 = 16;
          v32.m128i_i32[0] = 0;
          if ( v25 < 16 )
            v12 = v25;
          if ( v12 != 16 )
            return (const __m128i *)((char *)v4 + 2 * v12);
        }
        ++v4;
      }
      while ( v4 != v8 );
    }
    v26 = v7 & 0xF;
    if ( v26 )
    {
      v27 = (unsigned __int64)v26 >> 1;
      memcpy_0(&v33, v4, v26);
      v28 = a3 + 1;
      v29 = _mm_load_si128(&v33);
      v30 = (__m128)_mm_cmpestrm(_mm_loadu_si128(a3), v29, 8u, v27);
      while ( v28 != v17 )
        v30 = _mm_and_ps(v30, (__m128)_mm_cmpestrm(_mm_loadu_si128(v28++), v29, 8u, v27));
      if ( (_DWORD)v19 )
        v30 = _mm_and_ps(v30, (__m128)_mm_cmpestrm(v18, v29, v19, v27));
      v31 = _mm_cvtsi128_si32((__m128i)v30);
      if ( v31 )
      {
        _BitScanForward((unsigned int *)&v31, v31);
        v32.m128i_i32[0] = 0;
        if ( (int)v27 > v31 )
          LODWORD(v27) = v31;
      }
      return (const __m128i *)((char *)v4 + 2 * (int)v27);
    }
  }
  else
  {
    v9 = a4 >> 1;
    memcpy_0(&v33, a3, a4);
    v10 = _mm_load_si128(&v33);
    if ( v5 )
    {
      do
      {
        v11 = _mm_loadu_si128(v4);
        v12 = _mm_cmpestri(v10, v11, v9, 8u);
        if ( _mm_cmpestrc(v10, v11, v9, 8u) )
          return (const __m128i *)((char *)v4 + 2 * v12);
        ++v4;
      }
      while ( v4 != (const __m128i *)v32.m128i_i64[0] );
    }
    v13 = v7 & 0xF;
    if ( v13 )
    {
      v14 = (unsigned __int64)v13 >> 1;
      memcpy_0(&v32, v4, v13);
      v12 = _mm_cmpestri(v10, v32, v9, v14);
      if ( _mm_cmpestrc(v10, v32, v9, v14) )
        return (const __m128i *)((char *)v4 + 2 * v12);
      return (const __m128i *)((char *)v4 + v13);
    }
  }
  return v4;
}
