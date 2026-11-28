/*
 * XREFs of ??1?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAA@XZ @ 0x1802FDE14
 * Callers:
 *     _DragTrayAppHistory::ReadExtensionHistoryFromSubKey_::_1_::dtor$0 @ 0x1805D2871 (_DragTrayAppHistory--ReadExtensionHistoryFromSubKey_--_1_--dtor$0.c)
 *     _DragTrayAppHistory::UpdateOpenWithAppsHistory_std::vector_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::allocator_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short__________::_1_::dtor$2 @ 0x1805D3FD7 (_DragTrayAppHistory--UpdateOpenWithAppsHistory_std--vector_std--basic_string_unsign_ea_1805D3FD7.c)
 *     _DragTrayAppHistory::UpdateConsolidatedAppsHistory_::_1_::dtor$0 @ 0x1805D43AE (_DragTrayAppHistory--UpdateConsolidatedAppsHistory_--_1_--dtor$0.c)
 *     _DragTrayAppHistory::UpdateConsolidatedAppsHistory_::_1_::dtor$1 @ 0x1805D43C0 (_DragTrayAppHistory--UpdateConsolidatedAppsHistory_--_1_--dtor$1.c)
 *     _DragTrayAppHistory::UpdateConsolidatedAppsHistory_::_1_::dtor$2 @ 0x1805D43D2 (_DragTrayAppHistory--UpdateConsolidatedAppsHistory_--_1_--dtor$2.c)
 *     _DragTrayAppHistory::UpdateConsolidatedAppsHistory_::_1_::dtor$7 @ 0x1805D4408 (_DragTrayAppHistory--UpdateConsolidatedAppsHistory_--_1_--dtor$7.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@0@@Z @ 0x1802FC050 (--$_Destroy_range@V-$allocator@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 */

void __fastcall std::vector<std::pair<std::wstring,unsigned __int64>>::~vector<std::pair<std::wstring,unsigned __int64>>(
        char ***a1)
{
  char **v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,unsigned __int64>>>(v2, a1[1]);
    std::_Deallocate<16>(*a1, (const struct std::nothrow_t *)(8 * (a1[2] - *a1)));
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
