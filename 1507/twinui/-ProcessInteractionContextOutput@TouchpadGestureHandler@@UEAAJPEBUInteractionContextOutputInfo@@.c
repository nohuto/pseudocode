/*
 * XREFs of ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1804EAB70
 * Callers:
 *     <none>
 * Callees:
 *     ?_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z @ 0x1804EAC44 (-_AreAllPointersInContact@TouchpadGestureHandler@@AEBA_NI@Z.c)
 *     ?_CancelGesture@TouchpadGestureHandler@@AEAAXXZ @ 0x1804EAD98 (-_CancelGesture@TouchpadGestureHandler@@AEAAXXZ.c)
 *     ?_ContinueGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1804EAE50 (-_ContinueGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1804EAF2C (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x1804EB028 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 */

__int64 __fastcall TouchpadGestureHandler::ProcessInteractionContextOutput(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        const struct INTERACTION_CONTEXT_OUTPUT *a3)
{
  TouchpadGestureHandler *v6; // rcx
  int v7; // r8d

  if ( *(_DWORD *)a3 == 1 )
  {
    v6 = (TouchpadGestureHandler *)*((unsigned int *)this + 4);
    if ( (_DWORD)v6 )
    {
      if ( (*((_BYTE *)a3 + 4) & 2) != 0 )
      {
        TouchpadGestureHandler::_FinishGesture(this, a2, (int)*((float *)a3 + 5), (int)*((float *)a3 + 6));
      }
      else if ( (*((_BYTE *)a3 + 4) & 4) != 0 )
      {
        TouchpadGestureHandler::_CancelGesture(this);
      }
      else if ( TouchpadGestureHandler::_AreAllPointersInContact(v6, *((_DWORD *)a2 + 1)) )
      {
        TouchpadGestureHandler::_ContinueGesture(this, a2, (int)*((float *)a3 + 5), (int)*((float *)a3 + 6));
      }
    }
    else
    {
      v7 = (int)*((float *)a3 + 10);
      if ( (signed int)abs32(v7) >= *((_DWORD *)this + 5)
        || (signed int)abs32((int)*((float *)a3 + 11)) >= *((_DWORD *)this + 5) )
      {
        TouchpadGestureHandler::_StartGesture(this, a2, v7, (int)*((float *)a3 + 11));
      }
    }
  }
  return 0LL;
}
