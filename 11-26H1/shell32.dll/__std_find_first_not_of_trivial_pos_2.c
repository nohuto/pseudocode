/*
 * XREFs of __std_find_first_not_of_trivial_pos_2
 * Callers:
 *     ??$_Traits_find_first_not_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 * Callees:
 *     _anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_fallback_unsigned_short_1_
 *     _anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_sse_1_2_unsigned_short_1_
 */

unsigned __int64 __fastcall _std_find_first_not_of_trivial_pos_2(char *a1, __int64 a2, _WORD *a3, __int64 a4)
{
  if ( (_isa_enabled & 4) != 0 )
  {
    return anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_sse_1_2_unsigned_short_1_(
             (const __m128i *)a1,
             a2,
             (__m128i *)a3,
             a4);
  }
  else
  {
    return anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_fallback_unsigned_short_1_(a1, a2, a3, a4);
  }
}
