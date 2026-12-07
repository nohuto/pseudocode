/*
 * XREFs of ??$?4U?$pair@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@$0A@@?$pair@_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z
 * Callers:
 *     ?UpdateConsolidatedAppsHistory@DragTrayAppHistory@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 */

_QWORD *__fastcall std::pair<unsigned __int64,std::wstring>::operator=<std::pair<unsigned __int64,std::wstring>,0>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = *a2;
  std::wstring::operator=((__int64)(a1 + 1), (__int64)(a2 + 1));
  return a1;
}
