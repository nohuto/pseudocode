/*
 * XREFs of _std::shared_ptr_Microsoft::Diagnostics::EscalationWorkItemState_::_Resetp_Microsoft::Diagnostics::EscalationWorkItemState__::_1_::catch$0 @ 0x1800E50CA
 * Callers:
 *     <none>
 * Callees:
 *     ??_GEscalationWorkItemState@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18005B66C (--_GEscalationWorkItemState@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_Microsoft::Diagnostics::EscalationWorkItemState_::_Resetp_Microsoft::Diagnostics::EscalationWorkItemState__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  void **v2; // rcx

  v2 = *(void ***)(a2 + 72);
  if ( v2 )
    Microsoft::Diagnostics::EscalationWorkItemState::`scalar deleting destructor'(v2);
  throw;
}
