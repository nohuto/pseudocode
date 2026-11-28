/*
 * XREFs of ?IsUploadCabSet@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBA_NXZ @ 0x18005C450
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::IsUploadCabSet(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 176LL))(*((_QWORD *)this + 1));
}
