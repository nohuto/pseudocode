/*
 * XREFs of ?GetId@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x18005C980
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

const struct _GUID *__fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetId(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this)
{
  return (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
}
