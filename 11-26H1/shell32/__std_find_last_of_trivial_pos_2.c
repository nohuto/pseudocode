/*
 * XREFs of __std_find_last_of_trivial_pos_2 @ 0x1802AA1C8
 * Callers:
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x18026903C (--$_Traits_find_last_of@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 * Callees:
 *     _anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Can_fit_256_bits_sse_unsigned_short_ @ 0x1802A8870 (_anonymous_namespace_--_Find_meow_of--_Bitmap_impl--_Can_fit_256_bits_sse_unsigned_short_.c)
 *     _anonymous_namespace_::_Find_meow_of::_Last_of::_Impl_unsigned_short_0_ @ 0x1802A8FC0 (_anonymous_namespace_--_Find_meow_of--_Last_of--_Impl_unsigned_short_0_.c)
 *     _anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Impl_last_avx_unsigned_short_0_ @ 0x1802A96BC (_anonymous_namespace_--_Find_meow_of--_Bitmap_impl--_Impl_last_avx_unsigned_short_0_.c)
 *     _anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Pick_strategy_unsigned_short_ @ 0x1802A9B58 (_anonymous_namespace_--_Find_meow_of--_Bitmap_impl--_Pick_strategy_unsigned_short_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

unsigned __int64 __fastcall _std_find_last_of_trivial_pos_2(
        __m128i *Src,
        unsigned __int64 a2,
        __m128i *a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v7; // rbx
  __m128i *v9; // rcx
  __m128i *v10; // rdx
  __int64 v11; // rax
  __m128i *v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  __m128i *v16; // rcx
  __int64 v17; // rax
  _BYTE v19[256]; // [rsp+40h] [rbp+0h] BYREF

  v4 = (unsigned __int64)v19 & 0xFFFFFFFFFFFFFFE0uLL;
  v7 = a2;
  if ( (_isa_enabled & 4) == 0 )
  {
    memset_0((void *)((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFE0uLL), 0, 0x100uLL);
    v9 = a3;
    v10 = (__m128i *)((char *)a3 + 2 * a4);
    if ( !(2 * a4) )
      goto LABEL_13;
    while ( v9->m128i_i16[0] < 0x100u )
    {
      v11 = v9->m128i_u16[0];
      v9 = (__m128i *)((char *)v9 + 2);
      *(_BYTE *)(v4 + v11) = 1;
      if ( v9 == v10 )
      {
LABEL_13:
        while ( v7 )
        {
          if ( Src->m128i_i16[--v7] < 0x100u && *(_BYTE *)(v4 + Src->m128i_u16[v7]) )
            return v7;
        }
        return -1LL;
      }
    }
LABEL_9:
    if ( !v7 )
      return -1LL;
    --v7;
    v12 = a3;
    while ( Src->m128i_i16[v7] != v12->m128i_i16[0] )
    {
      v12 = (__m128i *)((char *)v12 + 2);
      if ( v12 == v10 )
        goto LABEL_9;
    }
    return v7;
  }
  LOBYTE(v13) = anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Pick_strategy_unsigned_short_(
                  a2,
                  a4,
                  (_isa_enabled & 0x20) != 0);
  if ( v13 == 2 )
  {
    if ( anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Can_fit_256_bits_sse_unsigned_short_(a3, v14) )
      return anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Impl_last_avx_unsigned_short_0_(
               Src,
               v7,
               (unsigned __int16 *)a3,
               a4);
    return anonymous_namespace_::_Find_meow_of::_Last_of::_Impl_unsigned_short_0_(Src, v7, a3, a4);
  }
  if ( v13 != 1 || !anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Can_fit_256_bits_sse_unsigned_short_(a3, v14) )
    return anonymous_namespace_::_Find_meow_of::_Last_of::_Impl_unsigned_short_0_(Src, v7, a3, a4);
  memset_0((void *)((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFE0uLL), 0, 0x100uLL);
  v16 = (__m128i *)((char *)a3 + 2 * a4);
  if ( 2 * a4 )
  {
    do
    {
      v17 = a3->m128i_u16[0];
      a3 = (__m128i *)((char *)a3 + 2);
      *(_BYTE *)(v4 + v17) = 1;
    }
    while ( a3 != v16 );
  }
  while ( v7 )
  {
    if ( Src->m128i_i16[--v7] < 0x100u && *(_BYTE *)(v4 + Src->m128i_u16[v7]) )
      return v7;
  }
  return -1LL;
}
