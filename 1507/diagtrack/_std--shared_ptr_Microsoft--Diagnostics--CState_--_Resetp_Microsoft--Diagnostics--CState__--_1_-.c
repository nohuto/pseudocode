/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::CState_::_Resetp_Microsoft::Diagnostics::CState__::_1_::catch$0 @ 0x1800DF95D
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCState@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18001A91C (--_GCState@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::CState_::_Resetp_Microsoft::Diagnostics::CState__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::CState *v2; // rcx

  v2 = *(Microsoft::Diagnostics::CState **)(a2 + 72);
  if ( v2 )
    Microsoft::Diagnostics::CState::`scalar deleting destructor'(v2, 1);
  throw;
}
