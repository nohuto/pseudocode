/*
 * XREFs of _anonymous_namespace_::_Find_seq::_Search_impl__anonymous_namespace_::_Finding::_Find_traits_2_A0x8fcf2c39::_Find_seq::_Find_seq_traits_avx_2_void_unsigned_short_ @ 0x1802A9E00
 * Callers:
 *     __std_search_2 @ 0x1802AA484 (__std_search_2.c)
 * Callees:
 *     _anonymous_namespace_::_Finding::_Find_impl__anonymous_namespace_::_Finding::_Find_traits_2_0_unsigned_short_ @ 0x1802A8AFC (_anonymous_namespace_--_Finding--_Find_impl__anonymous_namespace_--_Finding--_Find_traits_2_0_un.c)
 *     _anonymous_namespace_::_Find_seq::_Search_cmpeq__anonymous_namespace_::_Find_seq::_Find_seq_traits_avx_2_unsigned_short_ @ 0x1802A9BA4 (_anonymous_namespace_--_Find_seq--_Search_cmpeq__anonymous_namespace_--_Find_seq--_Find_seq_trai.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

const __m128i *__fastcall anonymous_namespace_::_Find_seq::_Search_impl__anonymous_namespace_::_Finding::_Find_traits_2_A0x8fcf2c39::_Find_seq::_Find_seq_traits_avx_2_void_unsigned_short_(
        const __m128i *a1,
        __m128i *a2,
        __m128i *a3,
        __int64 a4)
{
  unsigned int v4; // edi
  __m128i *v7; // rbx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  int v11; // r14d
  __m128i v12; // xmm6
  __m128i v13; // xmm0
  int v14; // ecx
  size_t v15; // r8
  size_t v16; // rbp
  int v17; // ecx
  __m128 v18; // xmm6
  __m128i *v19; // r14
  size_t v20; // r15
  __m128i *v21; // rdi
  __m128i v22; // xmm0
  int v23; // ecx
  __m128i v24; // xmm0
  __m128i *v25; // rdx
  __int16 v26; // r8
  __int64 v27; // rcx
  __m128i v28; // [rsp+20h] [rbp-68h] BYREF

  v4 = a4;
  v7 = (__m128i *)a1;
  if ( !a4 )
    return v7;
  if ( a4 == 1 )
    return anonymous_namespace_::_Finding::_Find_impl__anonymous_namespace_::_Finding::_Find_traits_2_0_unsigned_short_(
             a1,
             a2,
             a3->m128i_i16[0]);
  v9 = 2 * a4;
  v10 = (char *)a2 - (char *)a1;
  if ( (char *)a2 - (char *)v7 < (unsigned __int64)(2 * a4) )
    return a2;
  if ( (_isa_enabled & 0x20) != 0 && v10 >= 0x20 )
    return (const __m128i *)anonymous_namespace_::_Find_seq::_Search_cmpeq__anonymous_namespace_::_Find_seq::_Find_seq_traits_avx_2_unsigned_short_(
                              v7->m128i_i8,
                              a2->m128i_i8,
                              a3->m128i_i8,
                              2 * a4);
  if ( (_isa_enabled & 4) == 0 || v10 < 0x10 )
  {
    v25 = (__m128i *)((char *)a2 - v9);
    if ( v7 != (__m128i *)&v25->m128i_i16[1] )
    {
      v26 = a3->m128i_i16[0];
      while ( 1 )
      {
        if ( v7->m128i_i16[0] == v26 )
        {
          v27 = 1LL;
          while ( v7->m128i_i16[v27] == a3->m128i_i16[v27] )
          {
            if ( ++v27 == a4 )
              return v7;
          }
        }
        if ( v7 == v25 )
          break;
        v7 = (__m128i *)((char *)v7 + 2);
      }
    }
    return a2;
  }
  if ( v9 > 0x10 )
  {
    v18 = (__m128)_mm_loadu_si128(a3);
    v19 = a3 + 1;
    v20 = v9 - 16;
    v21 = (__m128i *)((char *)a2 - v9);
    while ( 1 )
    {
      v22 = _mm_loadu_si128(v7);
      v23 = _mm_cmpestri((__m128i)v18, v22, 8u, 8u);
      if ( _mm_cmpestrc((__m128i)v18, v22, 8u, 8u) )
      {
        if ( !v23 )
          goto LABEL_26;
        v7 = (__m128i *)((char *)v7 + 2 * v23);
        if ( v7 > v21 )
          return a2;
        v24 = (__m128i)_mm_xor_ps((__m128)_mm_loadu_si128(v7), v18);
        if ( _mm_testz_si128(v24, v24) )
        {
LABEL_26:
          if ( !memcmp_0(&v7[1], v19, v20) )
            return v7;
        }
        v7 = (__m128i *)((char *)v7 + 2);
      }
      else
      {
        ++v7;
      }
      if ( v7 > v21 )
        return a2;
    }
  }
  v11 = 8 - a4;
  memcpy_0(&v28, a3, 2 * a4);
  v12 = _mm_load_si128(&v28);
  do
  {
    v13 = _mm_loadu_si128(v7);
    v14 = _mm_cmpestri(v12, v13, v4, 8u);
    if ( _mm_cmpestrc(v12, v13, v4, 8u) )
    {
      v7 = (__m128i *)((char *)v7 + 2 * v14);
      if ( v14 <= v11 )
        return v7;
    }
    else
    {
      ++v7;
    }
  }
  while ( v7 <= &a2[-1] );
  v15 = (char *)a2 - (char *)v7;
  if ( a2 == v7 )
    return a2;
  v16 = v15 >> 1;
  memcpy_0(&v28, v7, v15);
  v17 = _mm_cmpestri(v12, v28, v4, v16);
  if ( !_mm_cmpestrc(v12, v28, v4, v16) )
    return a2;
  else
    return (__m128i *)((char *)v7 + 2 * v17);
}
