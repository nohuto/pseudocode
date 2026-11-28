/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801DC8E4
 * Callers:
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801DC958 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@GU-$char_trai.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180281490 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBV-$basic_string@_ea_180281490.c)
 *     ??$_Try_emplace@I$$V@?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@PEAX@std@@_N@1@$$QEAI@Z @ 0x18036B9EC (--$_Try_emplace@I$$V@-$map@IUInputCount@WindowManagementEventsTelemetry@@U-$less@I@std@@V-$alloc.c)
 *     _std::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair_unsigned_int_const__WindowManagementEventsTelemetry::InputCount__void_______::_Tree_temp_node_alloc_std::allocator_std::_Tree_node_std::pair_unsigned_int_const__WindowManagementEventsTelemetry::InputCount__void________::_1_::dtor$0 @ 0x1803C1C72 (_std--_Tree_temp_node_alloc_std--allocator_std--_Tree_node_std--pair_unsigned_int_const__WindowM.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::pair<std::wstring const,Microsoft::WRL::ComPtr<IWICBitmap>>,void *>>>(
        __int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16>(v1, (struct std::nothrow_t *)0x38);
}
