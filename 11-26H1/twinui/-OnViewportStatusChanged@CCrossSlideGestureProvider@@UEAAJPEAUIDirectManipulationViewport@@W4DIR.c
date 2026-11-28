/*
 * XREFs of ?OnViewportStatusChanged@CCrossSlideGestureProvider@@UEAAJPEAUIDirectManipulationViewport@@W4DIRECTMANIPULATION_STATUS@@1@Z @ 0x180258910
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180258C60 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnViewportStatusChanged(__int64 a1, __int64 a2, int a3)
{
  CCrossSlideGestureProvider *v3; // rcx

  if ( a3 == 6 )
  {
    v3 = (CCrossSlideGestureProvider *)(a1 - 16);
    if ( *((_BYTE *)v3 + 356) )
      CCrossSlideGestureProvider::_CompleteActiveGesture(v3);
  }
  return 0LL;
}
