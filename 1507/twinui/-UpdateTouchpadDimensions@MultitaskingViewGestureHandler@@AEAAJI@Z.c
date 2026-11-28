/*
 * XREFs of ?UpdateTouchpadDimensions@MultitaskingViewGestureHandler@@AEAAJI@Z @ 0x1803815BC
 * Callers:
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x1803814B0 (-StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::UpdateTouchpadDimensions(
        MultitaskingViewGestureHandler *this,
        UINT32 a2)
{
  const char *v3; // r9
  __int64 v4; // rdx
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-39h] BYREF
  RECT pointerDeviceRect; // [rsp+80h] [rbp+27h] BYREF
  RECT displayRect; // [rsp+90h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( !GetPointerInfo(a2, &pointerInfo) )
  {
    v4 = 238LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
             v3);
  }
  *(_QWORD *)&displayRect.left = 0LL;
  *(_QWORD *)&displayRect.right = 0LL;
  pointerDeviceRect = 0LL;
  if ( !GetPointerDeviceRects(pointerInfo.sourceDevice, &pointerDeviceRect, &displayRect) )
  {
    v4 = 244LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v4,
             (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
             v3);
  }
  displayRect.left = pointerDeviceRect.right - pointerDeviceRect.left;
  displayRect.top = pointerDeviceRect.bottom - pointerDeviceRect.top;
  *((_QWORD *)this + 9) = *(_QWORD *)&displayRect.left;
  return 0LL;
}
