/*
 * XREFs of _anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Can_fit_256_bits_sse_unsigned_short_ @ 0x1802A8870
 * Callers:
 *     _anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_sse_1_2_unsigned_short_1_ @ 0x1802A89C8 (_anonymous_namespace_--_Find_meow_of--_First_of--_Dispatch_pos_sse_1_2_unsigned_short_1_.c)
 *     __std_find_last_not_of_trivial_pos_2 @ 0x1802AA020 (__std_find_last_not_of_trivial_pos_2.c)
 *     __std_find_last_of_trivial_pos_2 @ 0x1802AA1C8 (__std_find_last_of_trivial_pos_2.c)
 * Callees:
 *     <none>
 */

char __fastcall anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Can_fit_256_bits_sse_unsigned_short_(
        const __m128i *a1,
        __int64 a2)
{
  __m128i si128; // xmm1
  __int64 v3; // rdx
  const __m128i *v4; // r8
  const __m128i *v5; // r9
  const __m128i *v6; // rdx

  si128 = _mm_load_si128((const __m128i *)&_xmm_ff00ff00ff00ff00ff00ff00ff00ff00);
  v3 = 2 * a2;
  v4 = a1;
  v5 = (const __m128i *)((char *)a1 + (v3 & 0xFFFFFFFFFFFFFFF0uLL));
  if ( (v3 & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
  {
    while ( _mm_testz_si128(si128, _mm_loadu_si128(a1)) )
    {
      if ( ++a1 == v5 )
        goto LABEL_4;
    }
    return 0;
  }
  else
  {
LABEL_4:
    v6 = (const __m128i *)((char *)v4 + v3);
    while ( a1 != v6 )
    {
      if ( (a1->m128i_i16[0] & 0xFF00) != 0 )
        return 0;
      a1 = (const __m128i *)((char *)a1 + 2);
    }
    return 1;
  }
}
