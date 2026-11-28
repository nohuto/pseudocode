/*
 * XREFs of ?GetFailureEscalationActions@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18005C220
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetFailureEscalationActions(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 240LL))(*(_QWORD *)(a1 + 8));
}
