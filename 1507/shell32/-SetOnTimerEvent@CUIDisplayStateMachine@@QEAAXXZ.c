/*
 * XREFs of ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x180484664
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180343BB0 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ @ 0x180484638 (-MillisecondsElapsed@CTimeCounter@@QEAA_KXZ.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x180484704 (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x180484798 (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 *     ?_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x180484840 (-_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ.c)
 *     ?_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x18048495C (-_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ.c)
 */

void __fastcall CUIDisplayStateMachine::SetOnTimerEvent(CUIDisplayStateMachine *this)
{
  ULONGLONG v2; // rbx

  if ( *((_BYTE *)this + 96) )
  {
    v2 = 9LL * *((_QWORD *)this + 16) / 0xAuLL;
    if ( CTimeCounter::MillisecondsElapsed((CUIDisplayStateMachine *)((char *)this + 104)) >= v2 )
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode(this);
  }
  if ( *((_BYTE *)this + 97) && !*((_BYTE *)this + 96) )
    CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(this);
  CUIDisplayStateMachine::_EvaluateEvent(this);
  if ( *((_BYTE *)this + 98) && !*((_BYTE *)this + 96) )
    CUIDisplayStateMachine::_ExecuteExitActionsIfNeeded(this);
  if ( *((_BYTE *)this + 97) )
  {
    if ( !*((_BYTE *)this + 96) )
      CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(this);
  }
}
