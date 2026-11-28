/*
 * XREFs of ?UnregisterComponent@HostComponentManager@@QEAAJI@Z @ 0x180502E2C
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180501B90 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEBA_KAEBI@Z @ 0x180501754 (-_Hashval@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$ha.c)
 *     ?UnregisterHostComponentPair@HostComponentManager@@AEAAJAEBUHostIdentifier@@I@Z @ 0x180502EBC (-UnregisterHostComponentPair@HostComponentManager@@AEAAJAEBUHostIdentifier@@I@Z.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEBA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1805030C0 (-_End@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$hash@I.c)
 */

__int64 __fastcall HostComponentManager::UnregisterComponent(HostComponentManager *this, unsigned int a2)
{
  __int64 *v2; // rbx
  unsigned __int64 v5; // r11
  _QWORD *v6; // rax
  __int64 v7; // r10
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = (__int64 *)((char *)this + 104);
  v10 = a2;
  v5 = std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_Hashval(
         (__int64)this + 104,
         (const unsigned __int8 *)&v10);
  while ( 1 )
  {
    v6 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_End(
                     v2,
                     &v9,
                     v5);
    if ( v7 == *v6 )
      break;
    if ( a2 == *(_DWORD *)(v7 + 16) )
      goto LABEL_6;
  }
  v7 = *v2;
LABEL_6:
  if ( v7 != *v2 )
    v9 = *(_QWORD *)(v7 + 24);
  return HostComponentManager::UnregisterHostComponentPair(this, (const struct HostIdentifier *)&v9, a2);
}
