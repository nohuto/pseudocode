/*
 * XREFs of ?GetLastEscalationCompletionTimeByType@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAA_KW4ReservedStateOrdinal@@@Z @ 0x18005C4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetLastEscalationCompletionTimeByType(
        __int64 a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 160LL))(*(_QWORD *)(a1 + 8), a2);
}
