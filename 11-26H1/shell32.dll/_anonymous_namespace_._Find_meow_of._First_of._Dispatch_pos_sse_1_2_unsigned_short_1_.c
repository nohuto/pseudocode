/*
 * XREFs of _anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_sse_1_2_unsigned_short_1_
 * Callers:
 *     __std_find_first_not_of_trivial_pos_2
 * Callees:
 *     __security_check_cookie
 *     _anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Can_fit_256_bits_sse_unsigned_short_
 *     _anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Impl_first_avx_unsigned_short_1_
 *     _anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Pick_strategy_unsigned_short_
 *     _anonymous_namespace_::_Find_meow_of::_First_of::_Impl_pcmpestri_unsigned_short_1_
 *     memset_0
 */

unsigned __int64 __fastcall anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_sse_1_2_unsigned_short_1_(
        const __m128i *Src,
        unsigned __int64 a2,
        __m128i *a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rbp
  int v9; // eax
  __int64 v10; // rdx
  __m128i *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  const __m128i *v16; // rcx
  _BYTE v17[256]; // [rsp+40h] [rbp+0h] BYREF

  v4 = (unsigned __int64)v17 & 0xFFFFFFFFFFFFFFE0uLL;
  LOBYTE(v9) = anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Pick_strategy_unsigned_short_(
                 a2,
                 a4,
                 (_isa_enabled & 0x20) != 0);
  if ( v9 == 2 )
  {
    if ( anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Can_fit_256_bits_sse_unsigned_short_(a3, v10) )
    {
      return anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Impl_first_avx_unsigned_short_1_(
               (__int64)Src,
               a2,
               (unsigned __int16 *)a3,
               a4);
    }
  }
  else if ( v9 == 1 && anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Can_fit_256_bits_sse_unsigned_short_(a3, v10) )
  {
    memset_0((void *)((unsigned __int64)v17 & 0xFFFFFFFFFFFFFFE0uLL), 0, 0x100uLL);
    v12 = (__m128i *)((char *)a3 + 2 * a4);
    if ( 2 * a4 )
    {
      do
      {
        v13 = a3->m128i_u16[0];
        a3 = (__m128i *)((char *)a3 + 2);
        *(_BYTE *)(v4 + v13) = 1;
      }
      while ( a3 != v12 );
    }
    v14 = 0LL;
    if ( a2 )
    {
      while ( Src->m128i_i16[v14] < 0x100u && *(_BYTE *)(v4 + Src->m128i_u16[v14]) )
      {
        if ( ++v14 == a2 )
        {
          return -1LL;
        }
      }
      return v14;
    }
    return -1LL;
  }
  v15 = 2 * a2;
  v16 = anonymous_namespace_::_Find_meow_of::_First_of::_Impl_pcmpestri_unsigned_short_1_(Src, v15, a3, 2 * a4);
  if ( v16 != (const __m128i *)&Src->m128i_i8[v15] )
  {
    return (unsigned __int64)((char *)v16 - (char *)Src) >> 1;
  }
  return -1LL;
}
