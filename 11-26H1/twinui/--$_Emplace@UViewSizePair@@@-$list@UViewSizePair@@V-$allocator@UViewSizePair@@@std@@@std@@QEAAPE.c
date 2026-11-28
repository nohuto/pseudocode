/*
 * XREFs of ??$_Emplace@UViewSizePair@@@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAPEAU?$_List_node@UViewSizePair@@PEAX@1@QEAU21@$$QEAUViewSizePair@@@Z @ 0x180170FB0
 * Callers:
 *     ?push_back@?$list@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAX$$QEAUViewHWNDPair@@@Z @ 0x18017513C (-push_back@-$list@UViewHWNDPair@@V-$allocator@UViewHWNDPair@@@std@@@std@@QEAAX$$QEAUViewHWNDPair.c)
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18017173C (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBV-$ComPtr@UIApplicationView@@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::list<ViewSizePair>::_Emplace<ViewSizePair>(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 8) == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("list too long");
  v9 = a1;
  v10 = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(0x20uLL);
  Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(v6 + 2, a3);
  v6[3] = a3[1];
  ++*(_QWORD *)(a1 + 8);
  v7 = *(_QWORD **)(a2 + 8);
  *v6 = a2;
  v6[1] = v7;
  v10 = 0LL;
  *(_QWORD *)(a2 + 8) = v6;
  *v7 = v6;
  std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>,void *>>>(&v9);
  return v6;
}
