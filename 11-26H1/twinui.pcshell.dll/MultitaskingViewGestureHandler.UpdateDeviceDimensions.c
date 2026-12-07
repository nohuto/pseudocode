/*
 * XREFs of ?UpdateDeviceDimensions@MultitaskingViewGestureHandler@@AEAAJI@Z
 * Callers:
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z
 *     ?StartTouchSwipe@MultitaskingViewGestureHandler@@UEAAJIAEBUTouchSwipeArgs@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall MultitaskingViewGestureHandler::UpdateDeviceDimensions(
        MultitaskingViewGestureHandler *this,
        UINT32 a2)
{
  const char *v4; // r9
  __int64 v5; // rdx
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-39h] BYREF
  RECT pointerDeviceRect; // [rsp+80h] [rbp+27h] BYREF
  RECT displayRect; // [rsp+90h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  memset_0(&pointerInfo, 0, sizeof(pointerInfo));
  if ( !GetPointerInfo(a2, &pointerInfo) )
  {
    v5 = 567LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
             v4);
  }
  displayRect = 0LL;
  pointerDeviceRect = 0LL;
  if ( !GetPointerDeviceRects(pointerInfo.sourceDevice, &pointerDeviceRect, &displayRect) )
  {
    v5 = 573LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
             v4);
  }
  displayRect.left = pointerDeviceRect.right - pointerDeviceRect.left;
  displayRect.top = pointerDeviceRect.bottom - pointerDeviceRect.top;
  *((_QWORD *)this + 17) = *(_QWORD *)&displayRect.left;
  return 0LL;
}
