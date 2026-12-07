/*
 * XREFs of ?push_front@?$deque@_KV?$allocator@_K@std@@@std@@QEAAXAEB_K@Z
 * Callers:
 *     ?ActivateTab@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_N_KUguid@6@@Z
 *     ?SyncGlobalTabOrder@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAX_KAEBV?$vector@Uguid@winrt@@V?$allocator@Uguid@winrt@@@std@@@std@@1@Z
 * Callees:
 *     ??$_Emplace_front_internal@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@AEAAXAEB_K@Z
 */

// attributes: thunk
_QWORD *__fastcall std::deque<unsigned __int64>::push_front(__int64 a1, _QWORD *a2)
{
  return std::deque<unsigned __int64>::_Emplace_front_internal<unsigned __int64 const &>(a1, a2);
}
