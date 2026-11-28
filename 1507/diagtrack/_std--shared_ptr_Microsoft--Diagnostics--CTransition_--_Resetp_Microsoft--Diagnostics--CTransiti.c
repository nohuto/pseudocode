/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::CTransition_::_Resetp_Microsoft::Diagnostics::CTransition__::_1_::catch$0 @ 0x1800DF98D
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCTransition@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18001A97C (--_GCTransition@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::CTransition_::_Resetp_Microsoft::Diagnostics::CTransition__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::CTransition *v2; // rcx

  v2 = *(Microsoft::Diagnostics::CTransition **)(a2 + 72);
  if ( v2 )
    Microsoft::Diagnostics::CTransition::`scalar deleting destructor'(v2);
  throw;
}
