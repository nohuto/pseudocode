/*
 * XREFs of ?_End@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@_K@Z @ 0x18024ABD8
 * Callers:
 *     ??$_Insert@AEAU?$pair@QEBG_N@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@2@@?$_Hash@V?$_Hmap_traits@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@$0A@@stdext@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@QEBG_N@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBG_N@std@@@std@@@std@@@1@@Z @ 0x18024A488 (--$_Insert@AEAU-$pair@QEBG_N@std@@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??A?$hash_map@PEBG_NV?$hash_compare@PEBGU?$less@PEBG@std@@@stdext@@V?$allocator@U?$pair@QEBG_N@std@@@std@@@stdext@@QEAAAEA_NAEBQEBG@Z @ 0x18024A7B4 (--A-$hash_map@PEBG_NV-$hash_compare@PEBGU-$less@PEBG@std@@@stdext@@V-$allocator@U-$pair@QEBG_N@s.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<stdext::_Hmap_traits<unsigned short const *,bool,stdext::hash_compare<unsigned short const *,std::less<unsigned short const *>>,std::allocator<std::pair<unsigned short const * const,bool>>,0>>::_End(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r8

  v3 = a1[2];
  v4 = 2 * a3;
  if ( *(_QWORD *)(v3 + 8 * v4) == *a1 )
    *a2 = *a1;
  else
    *a2 = **(_QWORD **)(v3 + 8 * v4 + 8);
  return a2;
}
