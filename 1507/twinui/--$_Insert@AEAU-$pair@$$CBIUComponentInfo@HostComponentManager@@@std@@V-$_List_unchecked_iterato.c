/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBIUComponentInfo@HostComponentManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@1@@Z @ 0x1805024DC
 * Callers:
 *     ??$emplace@AEAIUComponentInfo@HostComponentManager@@@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@std@@_N@1@AEAI$$QEAUComponentInfo@HostComponentManager@@@Z @ 0x180502788 (--$emplace@AEAIUComponentInfo@HostComponentManager@@@-$_Hash@V-$_Umap_traits@IUComponentInfo@Hos.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEAAXXZ @ 0x180503140 (-_Reinsert@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$h.c)
 * Callees:
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEBA_KAEBI@Z @ 0x180501754 (-_Hashval@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$ha.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEAAXXZ @ 0x180502FC0 (-_Check_size@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEBA?AV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x1805030C0 (-_End@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$hash@I.c)
 *     ?erase@?$list@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@@Z @ 0x180503388 (-erase@-$list@U-$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V-$allocator@U-$pair@$$CBI.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_Insert<std::pair<unsigned int const,HostComponentManager::ComponentInfo> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>>>>(
        _QWORD *a1,
        __int64 a2,
        const unsigned __int8 *a3,
        __int64 *a4)
{
  unsigned __int64 v8; // rax
  __int64 v9; // r10
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r10
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 **v18; // rax
  __int64 *v19; // rcx
  char v21; // [rsp+70h] [rbp+18h] BYREF
  __int64 *v22; // [rsp+78h] [rbp+20h]

  v22 = a4;
  try
  {
    v8 = std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_Hashval(
           (__int64)a1,
           a3);
    v11 = *(_QWORD *)std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_End(
                       a1,
                       &v21,
                       v8);
    v10 = *(_QWORD *)(a1[2] + 16 * v9);
  }
  catch ( ... )
  {
    std::list<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>::erase(a1, &v21, v22);
    throw;
  }
  while ( v11 != v10 )
  {
    v11 = *(_QWORD *)(v11 + 8);
    if ( *(_DWORD *)a3 == *(_DWORD *)(v11 + 16) )
    {
      std::list<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>::erase(a1, &v21, a4);
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v13 = *a4;
  if ( v11 != *a4 )
  {
    *(_QWORD *)a4[1] = v13;
    **(_QWORD **)(v13 + 8) = v11;
    **(_QWORD **)(v11 + 8) = a4;
    v14 = *(_QWORD *)(v11 + 8);
    *(_QWORD *)(v11 + 8) = *(_QWORD *)(v13 + 8);
    *(_QWORD *)(v13 + 8) = a4[1];
    a4[1] = v14;
  }
  v15 = 2 * v9;
  v16 = a1[2];
  v17 = *(_QWORD *)(v16 + 8 * v15);
  if ( v17 == *a1 )
  {
    *(_QWORD *)(v16 + 8 * v15) = a4;
    *(_QWORD *)(a1[2] + 8 * v15 + 8) = a4;
  }
  else if ( v17 == v11 )
  {
    *(_QWORD *)(v16 + 8 * v15) = a4;
  }
  else
  {
    v18 = *(__int64 ***)(v16 + 8 * v15 + 8);
    v19 = *v18;
    *(_QWORD *)(v16 + 8 * v15 + 8) = *v18;
    if ( v19 != a4 )
      *(_QWORD *)(a1[2] + 8 * v15 + 8) = *(_QWORD *)(*(_QWORD *)(a1[2] + 8 * v15 + 8) + 8LL);
  }
  std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_Check_size(a1);
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
