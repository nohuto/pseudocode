/*
 * XREFs of ?_InitializeInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ
 * Callers:
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z
 *     ?_ProcessRegionInteraction@CCrossSlideGestureProvider@@AEAA_NI@Z
 * Callees:
 *     ?_ConfigureInteractionContext@CCrossSlideGestureProvider@@AEAAJPEAUHINTERACTIONCONTEXT__@@@Z
 *     ?_InitializeRailBreakInteractionContext@CCrossSlideGestureProvider@@AEAAJXZ
 */

__int64 __fastcall CCrossSlideGestureProvider::_InitializeInteractionContext(CCrossSlideGestureProvider *this)
{
  __int64 result; // rax
  __int64 *v2; // rdi

  result = 0LL;
  v2 = (__int64 *)((char *)this + 40);
  if ( *((_QWORD *)this + 5)
    || (result = CreateInteractionContext((__int64)this + 40), (int)result >= 0)
    && (result = RegisterOutputCallbackInteractionContext(
                   *v2,
                   (__int64)CCrossSlideGestureProvider::s_InteractionContextCallback,
                   (__int64)this),
        (int)result >= 0)
    && (result = CCrossSlideGestureProvider::_ConfigureInteractionContext(this, (struct HINTERACTIONCONTEXT__ *)*v2),
        (int)result >= 0) )
  {
    if ( *((int *)this + 88) >= 0 )
    {
      return CCrossSlideGestureProvider::_InitializeRailBreakInteractionContext(this);
    }
  }
  return result;
}
