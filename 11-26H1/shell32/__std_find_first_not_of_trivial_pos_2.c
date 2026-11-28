/*
 * XREFs of __std_find_first_not_of_trivial_pos_2 @ 0x1802AA008
 * Callers:
 *     ??$_Traits_find_first_not_of@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z @ 0x180288A24 (--$_Traits_find_first_not_of@U-$char_traits@G@std@@@std@@YA_KQEBG_K101@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall _std_find_first_not_of_trivial_pos_2(char *a1, __int64 a2, _WORD *a3, __int64 a4)
{
  if ( (_isa_enabled & 4) != 0 )
    return anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_sse_1_2_unsigned_short_1_(
             a1,
             a2,
             (const __m128i *)a3,
             a4);
  else
    return anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_fallback_unsigned_short_1_(a1, a2, a3, a4);
}
