/*
 * XREFs of _anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_sse_1_2_unsigned_short_1_ @ 0x1802A89C8
 * Callers:
 *     __std_find_first_not_of_trivial_pos_2 @ 0x1802AA008 (__std_find_first_not_of_trivial_pos_2.c)
 * Callees:
 *     _anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Can_fit_256_bits_sse_unsigned_short_ @ 0x1802A8870 (_anonymous_namespace_--_Find_meow_of--_Bitmap_impl--_Can_fit_256_bits_sse_unsigned_short_.c)
 *     _anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Impl_first_avx_unsigned_short_1_ @ 0x1802A91E8 (_anonymous_namespace_--_Find_meow_of--_Bitmap_impl--_Impl_first_avx_unsigned_short_1_.c)
 *     _anonymous_namespace_::_Find_meow_of::_First_of::_Impl_pcmpestri_unsigned_short_1_ @ 0x1802A9924 (_anonymous_namespace_--_Find_meow_of--_First_of--_Impl_pcmpestri_unsigned_short_1_.c)
 *     _anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Pick_strategy_unsigned_short_ @ 0x1802A9B58 (_anonymous_namespace_--_Find_meow_of--_Bitmap_impl--_Pick_strategy_unsigned_short_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

unsigned __int64 __fastcall anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_sse_1_2_unsigned_short_1_(
        _WORD *Src,
        __int64 a2,
        const __m128i *a3,
        __int64 a4)
{
  unsigned __int64 v4; // rbp
  const __m128i *v6; // rdi
  int v9; // eax
  __int64 v10; // rdx
  const __m128i *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  _BYTE *v15; // rcx
  _BYTE v16[256]; // [rsp+40h] [rbp+0h] BYREF

  v4 = (unsigned __int64)v16 & 0xFFFFFFFFFFFFFFE0uLL;
  v6 = a3;
  LOBYTE(a3) = (_isa_enabled & 0x20) != 0;
  v9 = anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Pick_strategy_unsigned_short_(a2, a4, a3);
  if ( v9 == 2 )
  {
    if ( anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Can_fit_256_bits_sse_unsigned_short_(v6, v10) )
      return anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Impl_first_avx_unsigned_short_1_(Src, a2, v6, a4);
  }
  else if ( v9 == 1 && anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Can_fit_256_bits_sse_unsigned_short_(v6, v10) )
  {
    memset_0((void *)((unsigned __int64)v16 & 0xFFFFFFFFFFFFFFE0uLL), 0, 0x100uLL);
    v12 = (const __m128i *)((char *)v6 + 2 * a4);
    if ( 2 * a4 )
    {
      do
      {
        v13 = v6->m128i_u16[0];
        v6 = (const __m128i *)((char *)v6 + 2);
        *(_BYTE *)(v4 + v13) = 1;
      }
      while ( v6 != v12 );
    }
    v14 = 0LL;
    if ( a2 )
    {
      while ( Src[v14] < 0x100u && *(_BYTE *)(v4 + (unsigned __int16)Src[v14]) )
      {
        if ( ++v14 == a2 )
          return -1LL;
      }
      return v14;
    }
    return -1LL;
  }
  v15 = (_BYTE *)anonymous_namespace_::_Find_meow_of::_First_of::_Impl_pcmpestri_unsigned_short_1_(Src);
  if ( v15 != (_BYTE *)&Src[a2] )
    return (unsigned __int64)(v15 - (_BYTE *)Src) >> 1;
  return -1LL;
}
