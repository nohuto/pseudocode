/*
 * XREFs of ?FinishTouchSwipe@MultitaskingViewGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FinishTouchSwipeInternal@MultitaskingViewGestureHandler@@AEAAJXZ
 */

__int64 __fastcall MultitaskingViewGestureHandler::FinishTouchSwipe(
        MultitaskingViewGestureHandler *this,
        const struct TouchSwipeArgs *a2)
{
  MultitaskingViewGestureHandler *v2; // rcx

  v2 = (MultitaskingViewGestureHandler *)((char *)this - 16);
  if ( *((_BYTE *)v2 + 248) )
  {
    return 0LL;
  }
  else
  {
    return MultitaskingViewGestureHandler::FinishTouchSwipeInternal(v2);
  }
}
