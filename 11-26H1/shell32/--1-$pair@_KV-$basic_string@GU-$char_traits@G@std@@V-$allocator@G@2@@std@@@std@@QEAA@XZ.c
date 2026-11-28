/*
 * XREFs of ??1?$pair@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ @ 0x1802FDDEC
 * Callers:
 *     _DragTrayAppHistory::UpdateConsolidatedAppsHistory_::_1_::dtor$5 @ 0x1805D43F6 (_DragTrayAppHistory--UpdateConsolidatedAppsHistory_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<unsigned __int64,std::wstring>::~pair<unsigned __int64,std::wstring>(__int64 a1)
{
  return std::wstring::_Tidy_deallocate((char **)(a1 + 8));
}
