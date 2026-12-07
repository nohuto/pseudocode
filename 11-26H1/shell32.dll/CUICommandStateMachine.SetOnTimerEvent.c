/*
 * XREFs of ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 * Callees:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ
 *     ?_ExecuteEntryActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ
 *     ?_ExecuteExitActionsIfNeeded@CUIDisplayStateMachine@@AEAAXXZ
 *     ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ
 */

void __fastcall CUICommandStateMachine::SetOnTimerEvent(CUICommandStateMachine *this)
{
  CUIDisplayStateMachine *v1; // rsi
  ULONGLONG v3; // rbx

  v1 = (CUICommandStateMachine *)((char *)this + 24);
  if ( *((_BYTE *)this + 120) )
  {
    v3 = 9LL * *((_QWORD *)this + 19) / 0xAuLL;
    if ( CTimeCounter::MillisecondsElapsed((CUICommandStateMachine *)((char *)this + 128)) >= v3 )
    {
      CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode(v1);
    }
  }
  if ( *((_BYTE *)this + 121) && !*((_BYTE *)this + 120) )
  {
    CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(v1);
  }
  CUIDisplayStateMachine::_EvaluateEvent(v1);
  if ( *((_BYTE *)this + 122) && !*((_BYTE *)this + 120) )
  {
    CUIDisplayStateMachine::_ExecuteExitActionsIfNeeded(v1);
  }
  if ( *((_BYTE *)this + 121) && !*((_BYTE *)this + 120) )
  {
    CUIDisplayStateMachine::_ExecuteEntryActionsIfNeeded(v1);
  }
  *(_DWORD *)this = 5;
  CUICommandStateMachine::_EvaluateEvent((int *)this, 0);
}
