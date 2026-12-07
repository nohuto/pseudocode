/*
 * XREFs of ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ
 * Callers:
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 *     ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ
 * Callees:
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ
 */

__int64 __fastcall CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode(CUIDisplayStateMachine *this)
{
  unsigned int v1; // ebx

  if ( *((_BYTE *)this + 96) )
  {
    v1 = 0;
    *((_BYTE *)this + 120) = 0;
    *((_BYTE *)this + 96) = 0;
    CUIDisplayStateMachine::_EvaluateEvent(this);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v1;
}
