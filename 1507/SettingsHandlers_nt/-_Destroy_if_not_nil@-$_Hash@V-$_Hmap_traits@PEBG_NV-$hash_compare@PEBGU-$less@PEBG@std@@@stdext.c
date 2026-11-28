/*
 * XREFs of ?_Destroy_if_not_nil@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAAXV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@Z @ 0x18024AB98
 * Callers:
 *     ??$_Insert@AEAU?$pair@QEBG_N@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@QEBG_N@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@1@@Z @ 0x18024A488 (--$_Insert@AEAU-$pair@QEBG_N@std@@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     _std::_Hash_stdext::_Hmap_traits_unsigned_short_const_____ptr64_bool_stdext::hash_compare_unsigned_short_const_____ptr64_std::less_unsigned_short_const_____ptr64____std::allocator_std::pair_unsigned_short_const_____ptr64_const_bool____0___::_Insert_std::pair_unsigned_short_const_____ptr64_const_bool__&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_unsigned_short_const_____ptr64_const_bool__________::_1_::catch$0 @ 0x18024A5C3 (_std--_Hash_stdext--_Hmap_traits_unsigned_short_const_____ptr64_bool_stdext--hash_compare_unsign.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_Destroy_if_not_nil(
        _QWORD *a1,
        _QWORD **a2)
{
  if ( a2 != (_QWORD **)*a1 )
  {
    *a2[1] = *a2;
    (*a2)[1] = a2[1];
    operator delete(a2);
    --a1[1];
  }
}
