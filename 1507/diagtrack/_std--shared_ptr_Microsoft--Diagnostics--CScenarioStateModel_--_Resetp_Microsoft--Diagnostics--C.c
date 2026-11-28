/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::CScenarioStateModel_::_Resetp_Microsoft::Diagnostics::CScenarioStateModel__::_1_::catch$0 @ 0x1800DFAF1
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18001B910 (--_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::CScenarioStateModel_::_Resetp_Microsoft::Diagnostics::CScenarioStateModel__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::CScenarioStateModel *v2; // rcx

  v2 = *(Microsoft::Diagnostics::CScenarioStateModel **)(a2 + 72);
  if ( v2 )
    Microsoft::Diagnostics::CScenarioStateModel::`scalar deleting destructor'(v2, 1);
  throw;
}
