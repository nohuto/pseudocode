/*
 * XREFs of _anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Pick_strategy_unsigned_short_ @ 0x1802A9B58
 * Callers:
 *     _anonymous_namespace_::_Find_meow_of::_First_of::_Dispatch_pos_sse_1_2_unsigned_short_1_ @ 0x1802A89C8 (_anonymous_namespace_--_Find_meow_of--_First_of--_Dispatch_pos_sse_1_2_unsigned_short_1_.c)
 *     __std_find_last_not_of_trivial_pos_2 @ 0x1802AA020 (__std_find_last_not_of_trivial_pos_2.c)
 *     __std_find_last_of_trivial_pos_2 @ 0x1802AA1C8 (__std_find_last_of_trivial_pos_2.c)
 * Callees:
 *     <none>
 */

char __fastcall anonymous_namespace_::_Find_meow_of::_Bitmap_impl::_Pick_strategy_unsigned_short_(
        unsigned __int64 a1,
        unsigned __int64 a2,
        char a3)
{
  bool v3; // al
  char result; // al
  bool v5; // cf
  bool v6; // zf

  if ( a3 && a1 > 0x30 )
  {
    v3 = a2 > 8 || a1 > 0x80;
    return 2 * v3;
  }
  else
  {
    result = 0;
    if ( a2 > 8 )
    {
      if ( a2 > 0x50 )
      {
        v5 = a1 < 8;
        v6 = a1 == 8;
      }
      else
      {
        v5 = a1 < 0x10;
        v6 = a1 == 16;
      }
      return !v5 && !v6;
    }
  }
  return result;
}
