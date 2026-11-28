/*
 * XREFs of ?ShouldProcessGestureInput@MultitaskingViewGestureHandler@@AEBA_NAEBUMultitaskingViewState@1@@Z @ 0x18038143C
 * Callers:
 *     ?ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x180380D80 (-ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z.c)
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x1803814B0 (-StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall MultitaskingViewGestureHandler::ShouldProcessGestureInput(
        MultitaskingViewGestureHandler *this,
        const struct MultitaskingViewGestureHandler::MultitaskingViewState *a2)
{
  char v2; // r8

  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
    return 1;
  v2 = 0;
  if ( (double)(int)abs32(*((_DWORD *)this + 16)) > (double)*((int *)this + 18) * *((double *)this + 11) != (double)(int)abs32(*((_DWORD *)this + 17)) > (double)*((int *)this + 19) * *((double *)this + 10) )
    return 1;
  return v2;
}
