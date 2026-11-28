/*
 * XREFs of ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x1800CBF54
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CBDD4 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x1800CC154 (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 *     ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ @ 0x1800CD778 (-MillisecondsElapsed@CTimeCounter@@QEAA_KXZ.c)
 *     ?_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x1801E2A90 (-_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1804D131C (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 *     ?_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ @ 0x1804D134C (-_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ.c)
 */

void __fastcall CUICommandStateMachine::SetOnTimerEvent(CUICommandStateMachine *this)
{
  CUIDisplayStateMachine *v1; // rsi
  unsigned __int64 v3; // rbx

  v1 = (CUICommandStateMachine *)((char *)this + 24);
  if ( *((_BYTE *)this + 120) )
  {
    v3 = 9LL * *((_QWORD *)this + 19) / 0xAuLL;
    if ( CTimeCounter::MillisecondsElapsed((CUICommandStateMachine *)((char *)this + 128)) >= v3 )
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode(v1);
  }
  if ( *((_BYTE *)this + 121) && !*((_BYTE *)this + 120) )
    CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(v1);
  CUIDisplayStateMachine::_EvaluateEvent(v1);
  if ( *((_BYTE *)this + 122) && !*((_BYTE *)this + 120) )
    CUIDisplayStateMachine::_ExecuteExitActionsIfNeeded(v1);
  if ( *((_BYTE *)this + 121) && !*((_BYTE *)this + 120) )
    CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(v1);
  *(_DWORD *)this = 5;
  CUICommandStateMachine::_EvaluateEvent(this, 0LL);
}
