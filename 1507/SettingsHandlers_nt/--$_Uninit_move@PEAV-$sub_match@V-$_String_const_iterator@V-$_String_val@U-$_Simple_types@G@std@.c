/*
 * XREFs of ??$_Uninit_move@PEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@PEAV12@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@V12@@std@@YAPEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18010EADC
 * Callers:
 *     ?_Reallocate@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180118DFC (-_Reallocate@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>> *,std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>> *,std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>,std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *(_OWORD *)a3 = *(_OWORD *)a1;
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a1 + 16);
      }
      a3 += 24LL;
      a1 += 24LL;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
