/*
 * XREFs of ?CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelActiveGestureAndReleasePointers@CCrossSlideGestureProvider@@AEAAXXZ
 */

__int64 __fastcall CCrossSlideGestureProvider::CancelActiveGesture(
        CCrossSlideGestureProvider *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CCrossSlideGestureProvider *v4; // rcx

  v4 = (CCrossSlideGestureProvider *)((char *)this - 24);
  if ( *((_BYTE *)v4 + 356) )
  {
    CCrossSlideGestureProvider::_CancelActiveGestureAndReleasePointers(v4, a2, a3, a4);
  }
  return 0LL;
}
