/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::IForwarder_::_Resetp_Microsoft::Diagnostics::CETWForwarder__::_1_::catch$0 @ 0x1800E5B78
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::IForwarder_::_Resetp_Microsoft::Diagnostics::CETWForwarder__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rdi

  v2 = *(void (__fastcall ****)(_QWORD, __int64))(a2 + 72);
  if ( v2 )
    (**v2)(*(_QWORD *)(a2 + 72), 1LL);
  throw;
}
