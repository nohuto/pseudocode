/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@QEBA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@std@@V12@@2@AEBI@Z @ 0x180502108
 * Callers:
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x18050139C (-UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z.c)
 *     ?RegisterHostComponentPair@HostComponentManager@@QEAAJAEBUHostIdentifier@@KPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180502BF0 (-RegisterHostComponentPair@HostComponentManager@@QEAAJAEBUHostIdentifier@@KPEAUIViewWrapper@View.c)
 *     ?UnregisterHostComponentPair@HostComponentManager@@AEAAJAEBUHostIdentifier@@I@Z @ 0x180502EBC (-UnregisterHostComponentPair@HostComponentManager@@AEAAJAEBUHostIdentifier@@I@Z.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEBA_KAEBI@Z @ 0x180501754 (-_Hashval@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$ha.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEBA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1805030C0 (-_End@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$hash@I.c)
 */

__int64 *__fastcall std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::equal_range(
        __int64 *a1,
        __int64 *a2,
        const unsigned __int8 *a3)
{
  unsigned __int64 v6; // rbp
  _QWORD *v7; // rax
  __int64 v8; // r10
  int v9; // esi
  _QWORD *v10; // rax
  __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // rax
  char v15; // [rsp+30h] [rbp+8h] BYREF

  v6 = std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_Hashval(
         (__int64)a1,
         a3);
  while ( 1 )
  {
    v7 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_End(
                     a1,
                     &v15,
                     v6);
    if ( v8 == *v7 )
      break;
    if ( *(_DWORD *)(v8 + 16) == *(_DWORD *)a3 )
    {
      v9 = *(_DWORD *)a3;
      do
        v10 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_End(
                          a1,
                          &v15,
                          v6);
      while ( v11 != *v10 && v9 == *(_DWORD *)(v11 + 16) );
      if ( v12 != v11 )
      {
        *a2 = v12;
        a2[1] = v11;
        return a2;
      }
      break;
    }
  }
  v13 = *a1;
  *a2 = *a1;
  a2[1] = v13;
  return a2;
}
