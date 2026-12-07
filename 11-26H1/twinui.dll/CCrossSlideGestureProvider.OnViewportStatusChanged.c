/*
 * XREFs of ?OnViewportStatusChanged@CCrossSlideGestureProvider@@UEAAJPEAUIDirectManipulationViewport@@W4DIRECTMANIPULATION_STATUS@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ
 */

__int64 __fastcall CCrossSlideGestureProvider::OnViewportStatusChanged(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  CCrossSlideGestureProvider *v4; // rcx

  if ( (_DWORD)a3 == 6 )
  {
    v4 = (CCrossSlideGestureProvider *)(a1 - 16);
    if ( *((_BYTE *)v4 + 356) )
    {
      CCrossSlideGestureProvider::_CompleteActiveGesture(v4, a2, a3, a4);
    }
  }
  return 0LL;
}
