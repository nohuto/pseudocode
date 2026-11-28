/*
 * XREFs of ??_GEscalationWorkItemState@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18005B66C
 * Callers:
 *     _std::shared_ptr_Microsoft::Diagnostics::EscalationWorkItemState_::_Resetp_Microsoft::Diagnostics::EscalationWorkItemState__::_1_::catch$0 @ 0x1800E50CA (_std--shared_ptr_Microsoft--Diagnostics--EscalationWorkItemState_--_Resetp_Microsoft--Diagnostic.c)
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::EscalationWorkItemState::`scalar deleting destructor'(void **this)
{
  if ( (unsigned __int64)this[4] >= 8 )
    operator delete(this[1]);
  this[4] = (void *)7;
  this[3] = 0LL;
  *((_WORD *)this + 4) = 0;
  if ( (char *)*this - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(*this);
  operator delete(this);
  return this;
}
