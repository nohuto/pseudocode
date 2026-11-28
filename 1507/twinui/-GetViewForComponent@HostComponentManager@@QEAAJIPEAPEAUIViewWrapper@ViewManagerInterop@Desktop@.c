/*
 * XREFs of ?GetViewForComponent@HostComponentManager@@QEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180502AC0
 * Callers:
 *     ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180500ED0 (-CloseComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180500FB0 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z @ 0x180501150 (-SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z.c)
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180501260 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEBA_KAEBI@Z @ 0x180501754 (-_Hashval@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$ha.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEBA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1805030C0 (-_End@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$hash@I.c)
 */

__int64 __fastcall HostComponentManager::GetViewForComponent(
        HostComponentManager *this,
        int a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **a3)
{
  __int64 *v3; // rbx
  unsigned int v6; // esi
  unsigned __int64 v7; // r11
  _QWORD *v8; // rax
  __int64 v9; // r10
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **v10; // rbx
  char v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  *a3 = 0LL;
  v3 = (__int64 *)((char *)this + 104);
  v6 = 1168;
  v7 = std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_Hashval(
         (__int64)this + 104,
         (const unsigned __int8 *)&v13);
  while ( 1 )
  {
    v8 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_End(
                     v3,
                     &v12,
                     v7);
    if ( v9 == *v8 )
      break;
    if ( a2 == *(_DWORD *)(v9 + 16) )
      goto LABEL_6;
  }
  v9 = *v3;
LABEL_6:
  if ( v9 != *v3 )
  {
    v10 = (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **)(v9 + 40);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(v9 + 40));
    v6 = 0;
    *a3 = *v10;
  }
  return v6;
}
