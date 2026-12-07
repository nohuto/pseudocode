/*
 * XREFs of ?DetermineTouchGestureAction@MultitaskingViewGestureHandlerHelpers@@YA?AW4GestureAction@1@W4GestureDirection@1@_NW4MULTITASKING_VIEW_TYPES@@@Z
 * Callers:
 *     ?ContinueTouchSwipe@MultitaskingViewGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 *     ?ProcessTouchGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@@Z
 *     ?StartTouchSwipe@MultitaskingViewGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MultitaskingViewGestureHandlerHelpers::DetermineTouchGestureAction(__int64 a1, char a2, char a3)
{
  char v3; // bp
  int v4; // ebx
  int v6; // edi
  int v7; // eax
  unsigned int v8; // ecx

  v3 = a3 & 1;
  v4 = a3 & 2;
  v6 = a1;
  v7 = IsGamingFullScreenExperienceActive(a1);
  v8 = 0;
  if ( v7 )
  {
    if ( !v3 && (unsigned int)(v6 - 3) <= 1 && !v4 )
    {
      return 8;
    }
  }
  else if ( !v3 )
  {
    if ( (unsigned int)(v6 - 3) > 1 || v4 )
    {
      if ( v6 == 1 )
      {
        if ( !v4 )
        {
          return a2 != 0 ? 4 : 1;
        }
      }
      else if ( v6 == 2 )
      {
        if ( a2 )
        {
          if ( !v4 )
          {
            return v8;
          }
        }
        else if ( !v4 )
        {
          return 3;
        }
        return 2;
      }
    }
    else
    {
      return 8;
    }
  }
  return v8;
}
