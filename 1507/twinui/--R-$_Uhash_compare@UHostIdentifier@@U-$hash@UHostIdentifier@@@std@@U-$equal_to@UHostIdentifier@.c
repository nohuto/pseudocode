/*
 * XREFs of ??R?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@QEBA_NAEBUHostIdentifier@@0@Z @ 0x1805028D0
 * Callers:
 *     ??$_Insert@AEAU?$pair@$$CBUHostIdentifier@@I@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBUHostIdentifier@@I@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@1@@Z @ 0x180502644 (--$_Insert@AEAU-$pair@$$CBUHostIdentifier@@I@std@@V-$_List_unchecked_iterator@V-$_List_val@U-$_L.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@QEBA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@V12@@2@AEBUHostIdentifier@@@Z @ 0x1805031F0 (-equal_range@-$_Hash@V-$_Umap_traits@UHostIdentifier@@IV-$_Uhash_compare@UHostIdentifier@@U-$has.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>::operator()(
        __int64 a1,
        int *a2,
        _DWORD *a3)
{
  int v3; // r9d
  char v4; // cl

  v3 = *a2;
  if ( *a2 != *a3 )
    return 1;
  v4 = 0;
  if ( (v3 || a2[1] != a3[1]) && (v3 != 1 || a2[1] != a3[1]) )
    return 1;
  return v4;
}
