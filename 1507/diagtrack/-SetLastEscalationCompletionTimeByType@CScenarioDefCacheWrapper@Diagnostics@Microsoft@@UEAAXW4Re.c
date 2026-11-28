/*
 * XREFs of ?SetLastEscalationCompletionTimeByType@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@_K@Z @ 0x18005C490
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::SetLastEscalationCompletionTimeByType(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 8) + 168LL))(
           *(_QWORD *)(a1 + 8),
           a2,
           a3);
}
