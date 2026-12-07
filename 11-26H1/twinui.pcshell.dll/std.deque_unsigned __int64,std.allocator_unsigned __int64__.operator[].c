/*
 * XREFs of ??A?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEA_K_K@Z
 * Callers:
 *     ?RemoveTabsFromWindowOrder@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBV?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@AEBV?$unordered_map@_KUguid@winrt@@U?$hash@_K@std@@U?$equal_to@_K@4@V?$allocator@U?$pair@$$CB_KUguid@winrt@@@std@@@4@@8@@Z
 *     ?RemoveWindowTabDataModel@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAX_K@Z
 *     ?SyncGlobalTabOrder@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAX_KAEBV?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::deque<unsigned __int64>::operator[](_QWORD *a1, __int64 a2)
{
  return *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & ((unsigned __int64)(a2 + a1[3]) >> 1)))
       + 8LL * (((_DWORD)a2 + *((_DWORD *)a1 + 6)) & 1);
}
