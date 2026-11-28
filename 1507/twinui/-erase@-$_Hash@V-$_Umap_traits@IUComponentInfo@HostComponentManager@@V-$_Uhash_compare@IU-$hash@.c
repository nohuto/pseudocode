/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@0@Z @ 0x1805032B4
 * Callers:
 *     ?UnregisterHostComponentPair@HostComponentManager@@AEAAJAEBUHostIdentifier@@I@Z @ 0x180502EBC (-UnregisterHostComponentPair@HostComponentManager@@AEAAJAEBUHostIdentifier@@I@Z.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800D65A8 (-_Init@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$hash@.c)
 *     ?clear@?$list@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@2@@std@@QEAAXXZ @ 0x180109208 (-clear@-$list@U-$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V-$allocator@U-$pair@$$CBI.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEBA_KAEBI@Z @ 0x180501754 (-_Hashval@-$_Hash@V-$_Umap_traits@IUComponentInfo@HostComponentManager@@V-$_Uhash_compare@IU-$ha.c)
 *     ?erase@?$list@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@@Z @ 0x180503388 (-erase@-$list@U-$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V-$allocator@U-$pair@$$CBI.c)
 */

__int64 **__fastcall std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::erase(
        __int64 *a1,
        __int64 **a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 *v4; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // r8
  char v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v11; // [rsp+50h] [rbp+18h]
  __int64 *v12; // [rsp+58h] [rbp+20h]

  v12 = a4;
  v11 = a3;
  v4 = a3;
  if ( a3 == *(__int64 **)*a1 && a4 == (__int64 *)*a1 )
  {
    std::list<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>::clear((__int64)a1);
    std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::_Init(
      a1,
      8LL);
    *a2 = *(__int64 **)*a1;
  }
  else
  {
    while ( v4 != a4 )
    {
      v11 = (__int64 *)*v4;
      v7 = std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_Hashval(
             (__int64)a1,
             (const unsigned __int8 *)v4 + 16);
      v8 = a1[2];
      if ( *(__int64 **)(v8 + 16 * v7 + 8) == v4 )
      {
        if ( *(__int64 **)(v8 + 16 * v7) == v4 )
        {
          *(_QWORD *)(v8 + 16 * v7) = *a1;
          *(_QWORD *)(a1[2] + 16 * v7 + 8) = *a1;
        }
        else
        {
          *(_QWORD *)(v8 + 16 * v7 + 8) = v4[1];
        }
      }
      else if ( *(__int64 **)(v8 + 16 * v7) == v4 )
      {
        *(_QWORD *)(v8 + 16 * v7) = *v4;
      }
      std::list<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>::erase(a1, &v10, v4);
      a4 = v12;
      v4 = v11;
    }
    *a2 = v4;
  }
  return a2;
}
