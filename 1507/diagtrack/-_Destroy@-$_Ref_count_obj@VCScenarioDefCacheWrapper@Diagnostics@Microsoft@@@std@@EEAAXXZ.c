/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180032070
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioDefCacheWrapper>::_Destroy(__int64 a1)
{
  return (**(__int64 (__fastcall ***)(__int64, _QWORD))(a1 + 16))(a1 + 16, 0LL);
}
