/*
 * XREFs of ?UnregisterHostComponentPair@HostComponentManager@@AEAAJAEBUHostIdentifier@@I@Z @ 0x180502EBC
 * Callers:
 *     ?UnregisterComponent@HostComponentManager@@QEAAJI@Z @ 0x180502E2C (-UnregisterComponent@HostComponentManager@@QEAAJI@Z.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@QEBA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@std@@V12@@2@AEBI@Z @ 0x180502108 (-equal_range@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@IEBA_KAEBUHostIdentifier@@@Z @ 0x1805030EC (-_Hashval@-$_Hash@V-$_Umap_traits@UHostIdentifier@@IV-$_Uhash_compare@UHostIdentifier@@U-$hash@U.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@UHostIdentifier@@IV?$_Uhash_compare@UHostIdentifier@@U?$hash@UHostIdentifier@@@std@@U?$equal_to@UHostIdentifier@@@3@@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@3@$00@std@@@std@@QEBA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@std@@V12@@2@AEBUHostIdentifier@@@Z @ 0x1805031F0 (-equal_range@-$_Hash@V-$_Umap_traits@UHostIdentifier@@IV-$_Uhash_compare@UHostIdentifier@@U-$has.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@0@Z @ 0x1805032B4 (-erase@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$hash@.c)
 *     ?erase@?$list@U?$pair@$$CBUHostIdentifier@@I@std@@V?$allocator@U?$pair@$$CBUHostIdentifier@@I@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUHostIdentifier@@I@std@@@std@@@std@@@2@@Z @ 0x180503400 (-erase@-$list@U-$pair@$$CBUHostIdentifier@@I@std@@V-$allocator@U-$pair@$$CBUHostIdentifier@@I@st.c)
 */

__int64 __fastcall HostComponentManager::UnregisterHostComponentPair(
        HostComponentManager *this,
        const struct HostIdentifier *a2,
        int a3)
{
  unsigned int v6; // esi
  _QWORD *v7; // rdi
  __int64 **v8; // rax
  __int64 *i; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 *v14; // rax
  __int64 *v15; // r8
  __int64 *v16; // r9
  __int64 v18[7]; // [rsp+20h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+70h] [rbp+18h] BYREF
  char v21; // [rsp+78h] [rbp+20h] BYREF

  v20 = a3;
  v6 = 1168;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this, (__int64)&v19);
  v7 = (_QWORD *)((char *)this + 40);
  v8 = (__int64 **)std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::equal_range(
                     (char *)this + 40,
                     v18,
                     a2);
  for ( i = *v8; i != v8[1]; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 6) == a3 )
    {
      v10 = std::_Hash<std::_Umap_traits<HostIdentifier,unsigned int,std::_Uhash_compare<HostIdentifier,std::hash<HostIdentifier>,std::equal_to<HostIdentifier>>,std::allocator<std::pair<HostIdentifier const,unsigned int>>,1>>::_Hashval(
              (char *)this + 40,
              i + 2);
      v11 = *((_QWORD *)this + 7);
      v12 = 2 * v10;
      if ( *(__int64 **)(v11 + 16 * v10 + 8) == i )
      {
        if ( *(__int64 **)(v11 + 16 * v10) == i )
        {
          *(_QWORD *)(v11 + 16 * v10) = *v7;
          v11 = *((_QWORD *)this + 7);
          v13 = *v7;
        }
        else
        {
          v13 = i[1];
        }
        *(_QWORD *)(v11 + 8 * v12 + 8) = v13;
      }
      else if ( *(__int64 **)(v11 + 16 * v10) == i )
      {
        *(_QWORD *)(v11 + 16 * v10) = *i;
      }
      std::list<std::pair<HostIdentifier const,unsigned int>>::erase((char *)this + 40, &v21, i);
      v14 = std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::equal_range(
              (__int64 *)this + 13,
              v18,
              (const unsigned __int8 *)&v20);
      v15 = v14;
      v16 = (__int64 *)v14[1];
      do
        v14 = (__int64 *)*v14;
      while ( v14 != v16 );
      std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::erase(
        (char *)this + 104,
        &v21,
        *v15);
      v6 = 0;
      break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v19);
  return v6;
}
