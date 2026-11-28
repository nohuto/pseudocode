/*
 * XREFs of ??$_Buynode@AEAIUComponentInfo@HostComponentManager@@@?$_List_buy@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@PEAX@1@PEAU21@0AEAI$$QEAUComponentInfo@HostComponentManager@@@Z @ 0x18050237C
 * Callers:
 *     ??$emplace@AEAIUComponentInfo@HostComponentManager@@@?$_Hash@V?$_Umap_traits@IUComponentInfo@HostComponentManager@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@std@@@std@@@std@@_N@1@AEAI$$QEAUComponentInfo@HostComponentManager@@@Z @ 0x180502788 (--$emplace@AEAIUComponentInfo@HostComponentManager@@@-$_Hash@V-$_Umap_traits@IUComponentInfo@Hos.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@V?$allocator@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBIUComponentInfo@HostComponentManager@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D678C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CBIUComponentInfo@HostComponentManage.c)
 */

_QWORD *__fastcall std::_List_buy<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>::_Buynode<unsigned int &,HostComponentManager::ComponentInfo>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4,
        __int64 a5)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  void *v10; // [rsp+40h] [rbp+8h]

  v6 = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned int const,HostComponentManager::ComponentInfo>>>::_Buynode0(
         a1,
         a2,
         a3);
  v7 = v6;
  v10 = v6;
  try
  {
    v8 = v6 + 2;
    if ( v6 != (_QWORD *)-16LL )
    {
      *(_DWORD *)v8 = *a4;
      v6[3] = *(_QWORD *)a5;
      *((_DWORD *)v6 + 8) = *(_DWORD *)(a5 + 8);
      v6[5] = *(_QWORD *)(a5 + 16);
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v6 + 5);
      *((_BYTE *)v8 + 40) = 0;
    }
  }
  catch ( ... )
  {
    operator delete(v10);
    throw;
  }
  return v7;
}
