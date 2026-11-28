/*
 * XREFs of ??$emplace@AEAIUComponentInfo@HostComponentManager@@@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@std@@_N@1@AEAI$$QEAUComponentInfo@HostComponentManager@@@Z @ 0x180502788
 * Callers:
 *     ?RegisterHostComponentPair@HostComponentManager@@QEAAJAEBUHostIdentifier@@KPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180502BF0 (-RegisterHostComponentPair@HostComponentManager@@QEAAJAEBUHostIdentifier@@KPEAUIViewWrapper@View.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18013B6C8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEAIUComponentInfo@HostComponentManager@@@?$_List_buy@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@PEAX@1@PEAU21@0AEAI$$QEAUComponentInfo@HostComponentManager@@@Z @ 0x18050237C (--$_Buynode@AEAIUComponentInfo@HostComponentManager@@@-$_List_buy@U-$pair@$$CBIUComponentInfo@Ho.c)
 *     ??$_Insert@AEAU?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBIUComponentInfo@HostComponentManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@1@@Z @ 0x1805024DC (--$_Insert@AEAU-$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V-$_List_unchecked_iterato.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::emplace<unsigned int &,HostComponentManager::ComponentInfo>(
        __int64 ***a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4)
{
  __int64 *v6; // rdi
  _QWORD *v7; // rcx
  __int64 **v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 result; // rax
  char v12[24]; // [rsp+30h] [rbp-18h] BYREF

  v6 = **a1;
  v7 = std::_List_buy<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>::_Buynode<unsigned int &,HostComponentManager::ComponentInfo>(
         (__int64)a1,
         v6,
         (_QWORD *)v6[1],
         a3,
         a4);
  v8 = a1[1];
  if ( v8 == (__int64 **)0x3FFFFFFFFFFFFFELL )
    std::_Xlength_error("list<T> too long");
  a1[1] = (__int64 **)((char *)v8 + 1);
  v6[1] = (__int64)v7;
  *(_QWORD *)v7[1] = v7;
  v9 = std::_Hash<std::_Umap_traits<unsigned int,HostComponentManager::ComponentInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>,0>>::_Insert<std::pair<unsigned int const,HostComponentManager::ComponentInfo> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>>>>(
         a1,
         (__int64)v12,
         (const unsigned __int8 *)**a1 + 16,
         **a1);
  v10 = *(_QWORD *)v9;
  *(_BYTE *)(a2 + 8) = *(_BYTE *)(v9 + 8);
  result = a2;
  *(_QWORD *)a2 = v10;
  return result;
}
