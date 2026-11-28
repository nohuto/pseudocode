/*
 * XREFs of ?SetMaxInFlightInstances@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAAXE@Z @ 0x18005C090
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::SetMaxInFlightInstances(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this,
        __int64 a2)
{
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 288LL))(*((_QWORD *)this + 1), a2);
}
