/*
 * XREFs of ?GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z @ 0x180381070
 * Callers:
 *     ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x18038113C (-ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewSt.c)
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x1803814B0 (-StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801489A4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

UINT64 __fastcall MultitaskingViewGestureHandler::GetTimestampForPointerInput(
        MultitaskingViewGestureHandler *this,
        UINT32 a2)
{
  LONGLONG v4; // rbx
  const char *v5; // r9
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  LARGE_INTEGER v9; // [rsp+90h] [rbp+8h] BYREF

  QueryPerformanceCounter(&v9);
  v4 = 1000000 * v9.QuadPart / *((_QWORD *)this + 16);
  if ( GetPointerInfo(a2, &pointerInfo) )
    return pointerInfo.PerformanceCount;
  wil::details::in1diag3::_Log_GetLastError(
    retaddr,
    (void *)0x118,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
    v5);
  return v4;
}
