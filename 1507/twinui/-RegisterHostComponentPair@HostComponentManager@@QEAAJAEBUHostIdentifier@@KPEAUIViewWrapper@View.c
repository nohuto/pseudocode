/*
 * XREFs of ?RegisterHostComponentPair@HostComponentManager@@QEAAJAEBUHostIdentifier@@KPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180502BF0
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@34567@@Z @ 0x180501B90 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@QEBA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@std@@V12@@2@AEBI@Z @ 0x180502108 (-equal_range@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-.c)
 *     ??$emplace@AEAIUComponentInfo@HostComponentManager@@@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@std@@_N@1@AEAI$$QEAUComponentInfo@HostComponentManager@@@Z @ 0x180502788 (--$emplace@AEAIUComponentInfo@HostComponentManager@@@-$_Hash@V-$_Umap_traits@IUComponentInfo@Hos.c)
 *     ??$emplace@AEBUHostIdentifier@@AEAI@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@_N@1@AEBUHostIdentifier@@AEAI@Z @ 0x18050282C (--$emplace@AEBUHostIdentifier@@AEAI@-$_Hash@V-$_Umap_traits@UHostIdentifier@@IV-$_Uhash_compare@.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@QEBA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@V12@@2@AEBUHostIdentifier@@@Z @ 0x1805031F0 (-equal_range@-$_Hash@V-$_Umap_traits@UHostIdentifier@@IV-$_Uhash_compare@UHostIdentifier@@U-$has.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostComponentManager::RegisterHostComponentPair(
        HostComponentManager *this,
        const struct HostIdentifier *a2,
        int a3,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a4)
{
  __int64 v8; // rax
  _QWORD *i; // rcx
  int v10; // ebx
  __int64 *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  _RTL_CRITICAL_SECTION *v15[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  int v18; // [rsp+48h] [rbp-28h]
  __int64 v19[2]; // [rsp+50h] [rbp-20h] BYREF
  char v20; // [rsp+60h] [rbp-10h]
  int v21; // [rsp+A0h] [rbp+30h] BYREF

  v15[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this, (__int64)v15);
  v21 = 0;
  v8 = std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::equal_range(
         (char *)this + 40,
         v16,
         a2);
  for ( i = *(_QWORD **)v8; i != *(_QWORD **)(v8 + 8); i = (_QWORD *)*i )
    ;
  v10 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, int *))(*(_QWORD *)a4 + 48LL))(
          a4,
          &v21);
  if ( v10 >= 0 )
  {
    v11 = std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::equal_range(
            (__int64 *)this + 13,
            v16,
            (const unsigned __int8 *)&v21);
    v12 = (_QWORD *)*v11;
    v13 = 0LL;
    while ( v12 != (_QWORD *)v11[1] )
    {
      ++v13;
      v12 = (_QWORD *)*v12;
    }
    if ( v13 )
      v10 = 1247;
    v17 = *(_QWORD *)a2;
    v18 = a3;
    v19[0] = (__int64)a4;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v19);
    v20 = 0;
    std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::emplace<unsigned int &,HostComponentManager::ComponentInfo>(
      (__int64 ***)this + 13,
      (__int64)v16,
      &v21,
      (__int64)&v17);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v19);
    std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::emplace<HostIdentifier const &,unsigned int &>(
      (__int64 **)this + 5,
      (__int64)v16,
      a2,
      &v21);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v15);
  return (unsigned int)v10;
}
