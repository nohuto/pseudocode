/*
 * XREFs of ?_CancelActiveGestureAndReleasePointers@CCrossSlideGestureProvider@@AEAAXXZ
 * Callers:
 *     ?CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ
 */

void __fastcall CCrossSlideGestureProvider::_CancelActiveGestureAndReleasePointers(
        CCrossSlideGestureProvider *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CCrossSlideGestureProvider::_CancelActiveGesture(this, a2, a3, a4);
  CCrossSlideGestureProvider::_StopTrackingPointers(this);
}
