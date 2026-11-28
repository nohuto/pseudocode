/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario_::_Resetp_Microsoft::Diagnostics::CInFlightScenario__::_1_::catch$0 @ 0x1800E4CB6
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCInFlightScenario@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180057B7C (--_GCInFlightScenario@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario_::_Resetp_Microsoft::Diagnostics::CInFlightScenario__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::CInFlightScenario *v2; // rcx

  v2 = *(Microsoft::Diagnostics::CInFlightScenario **)(a2 + 72);
  if ( v2 )
    Microsoft::Diagnostics::CInFlightScenario::`scalar deleting destructor'(v2);
  throw;
}
