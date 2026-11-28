/*
 * XREFs of ?CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ @ 0x180258650
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelActiveGestureAndReleasePointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180258C3C (-_CancelActiveGestureAndReleasePointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::CancelActiveGesture(CCrossSlideGestureProvider *this)
{
  CCrossSlideGestureProvider *v1; // rcx

  v1 = (CCrossSlideGestureProvider *)((char *)this - 24);
  if ( *((_BYTE *)v1 + 356) )
    CCrossSlideGestureProvider::_CancelActiveGestureAndReleasePointers(v1);
  return 0LL;
}
