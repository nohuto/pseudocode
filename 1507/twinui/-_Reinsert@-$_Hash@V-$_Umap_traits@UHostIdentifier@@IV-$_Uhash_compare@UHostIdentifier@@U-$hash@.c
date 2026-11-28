/*
 * XREFs of ?_Reinsert@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@IEAAXXZ @ 0x180503198
 * Callers:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@IEAAXXZ @ 0x180503040 (-_Check_size@-$_Hash@V-$_Umap_traits@UHostIdentifier@@IV-$_Uhash_compare@UHostIdentifier@@U-$has.c)
 * Callees:
 *     ??$_Insert@AEAU?$pair@$$CBUHostIdentifier@@I@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBUHostIdentifier@@I@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@1@@Z @ 0x180502644 (--$_Insert@AEAU-$pair@$$CBUHostIdentifier@@I@std@@V-$_List_unchecked_iterator@V-$_List_val@U-$_L.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::_Reinsert(
        _QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD **v3; // rbx
  _QWORD **v4; // r9
  bool v5; // di
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  result = (_QWORD *)*a1;
  if ( (_QWORD *)*result != result )
  {
    v3 = (_QWORD **)result[1];
    do
    {
      v4 = *(_QWORD ***)*a1;
      v5 = v4 == v3;
      result = (_QWORD *)std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::_Insert<std::pair<HostIdentifier const,unsigned int> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HostIdentifier const,unsigned int>>>>>(
                           a1,
                           (__int64)v6,
                           (__int64)(v4 + 2),
                           v4);
    }
    while ( !v5 );
  }
  return result;
}
