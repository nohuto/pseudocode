/*
 * XREFs of ?_Hashval@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@IEBA_KAEBUHostIdentifier@@@Z @ 0x1805030EC
 * Callers:
 *     ??$_Insert@AEAU?$pair@$$CBUHostIdentifier@@I@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBUHostIdentifier@@I@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@1@@Z @ 0x180502644 (--$_Insert@AEAU-$pair@$$CBUHostIdentifier@@I@std@@V-$_List_unchecked_iterator@V-$_List_val@U-$_L.c)
 *     ?UnregisterHostComponentPair@HostComponentManager@@AEAAJAEBUHostIdentifier@@I@Z @ 0x180502EBC (-UnregisterHostComponentPair@HostComponentManager@@AEAAJAEBUHostIdentifier@@I@Z.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@QEBA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@V12@@2@AEBUHostIdentifier@@@Z @ 0x1805031F0 (-equal_range@-$_Hash@V-$_Umap_traits@UHostIdentifier@@IV-$_Uhash_compare@UHostIdentifier@@U-$has.c)
 * Callees:
 *     ?_Hash_seq@std@@YA_KPEBE_K@Z @ 0x1804FC5FC (-_Hash_seq@std@@YA_KPEBE_K@Z.c)
 */

unsigned __int64 __fastcall std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::_Hashval(
        __int64 a1,
        _DWORD *a2)
{
  const unsigned __int8 *v2; // rcx
  unsigned __int64 v3; // rax
  __int64 v4; // r11
  unsigned __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *a2 == 1 )
  {
    v2 = (const unsigned __int8 *)(a2 + 1);
  }
  else
  {
    v2 = (const unsigned __int8 *)&v6;
    v6 = a2[1];
  }
  v3 = std::_Hash_seq(v2, 4uLL);
  result = v3 & *(_QWORD *)(v4 + 40);
  if ( *(_QWORD *)(v4 + 48) <= result )
    result += -1LL - (*(_QWORD *)(v4 + 40) >> 1);
  return result;
}
