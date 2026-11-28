/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@QEBA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@V12@@2@AEBUHostIdentifier@@@Z @ 0x1805031F0
 * Callers:
 *     ?GetComponentsForHost@HostComponentManager@@QEAAJAEBUHostIdentifier@@PEAV?$list@IV?$allocator@I@std@@@std@@@Z @ 0x180502990 (-GetComponentsForHost@HostComponentManager@@QEAAJAEBUHostIdentifier@@PEAV-$list@IV-$allocator@I@.c)
 *     ?RegisterHostComponentPair@HostComponentManager@@QEAAJAEBUHostIdentifier@@KPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180502BF0 (-RegisterHostComponentPair@HostComponentManager@@QEAAJAEBUHostIdentifier@@KPEAUIViewWrapper@View.c)
 *     ?UnregisterHostComponentPair@HostComponentManager@@AEAAJAEBUHostIdentifier@@I@Z @ 0x180502EBC (-UnregisterHostComponentPair@HostComponentManager@@AEAAJAEBUHostIdentifier@@I@Z.c)
 * Callees:
 *     ??R?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@QEBA_NAEBUHostIdentifier@@0@Z @ 0x1805028D0 (--R-$_Uhash_compare@UHostIdentifier@@U-$hash@UHostIdentifier@@@std@@U-$equal_to@UHostIdentifier@.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEBA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1805030C0 (-_End@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$hash@I.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@IEBA_KAEBUHostIdentifier@@@Z @ 0x1805030EC (-_Hashval@-$_Hash@V-$_Umap_traits@UHostIdentifier@@IV-$_Uhash_compare@UHostIdentifier@@U-$hash@U.c)
 */

__int64 *__fastcall std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::equal_range(
        __int64 *a1,
        __int64 *a2,
        int *a3)
{
  unsigned __int64 v6; // rbp
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r10
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // rax
  __int64 v16; // [rsp+30h] [rbp+8h] BYREF

  v6 = std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::_Hashval(
         (__int64)a1,
         a3);
  while ( 1 )
  {
    v7 = std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_End(
           a1,
           &v16,
           v6);
    if ( v9 == *v7 )
      break;
    if ( !std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>::operator()(
            v8,
            (int *)(v9 + 16),
            a3) )
    {
      do
        v10 = std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_End(
                a1,
                &v16,
                v6);
      while ( v12 != *v10
           && !std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>::operator()(
                 v11,
                 a3,
                 (_DWORD *)(v12 + 16)) );
      if ( v13 != v12 )
      {
        *a2 = v13;
        a2[1] = v12;
        return a2;
      }
      break;
    }
  }
  v14 = *a1;
  *a2 = *a1;
  a2[1] = v14;
  return a2;
}
