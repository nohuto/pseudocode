/*
 * XREFs of _std::_Uninit_move_std::shared_ptr_Microsoft::Diagnostics::CETWTrigger______ptr64_std::shared_ptr_Microsoft::Diagnostics::CETWTrigger______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::CETWTrigger____std::shared_ptr_Microsoft::Diagnostics::CETWTrigger____::_1_::catch$0 @ 0x1800DFB96
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::shared_ptr_Microsoft::Diagnostics::CETWTrigger______ptr64_std::shared_ptr_Microsoft::Diagnostics::CETWTrigger______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::CETWTrigger____std::shared_ptr_Microsoft::Diagnostics::CETWTrigger____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rsi
  volatile signed __int32 **v4; // rsi
  volatile signed __int32 *v5; // rdi

  v3 = *(_QWORD *)(a2 + 88);
  if ( v3 != *(_QWORD *)(a2 + 80) )
  {
    v4 = (volatile signed __int32 **)(v3 + 8);
    do
    {
      v5 = *v4;
      if ( *v4 && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
        if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
      }
      v4 += 2;
    }
    while ( v4 - 1 != *(volatile signed __int32 ***)(a2 + 80) );
  }
  throw;
}
