/*
 * XREFs of ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z @ 0x180380FB4
 * Callers:
 *     ?ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x180380D80 (-ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z.c)
 *     ?FinishSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x180380ED0 (-FinishSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z.c)
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x1803814B0 (-StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::GetMultitaskingViewState(
        MultitaskingViewGestureHandler *this,
        struct MultitaskingViewGestureHandler::MultitaskingViewState *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  HWND WindowW; // rax
  LRESULT v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+44h] [rbp+Ch]
  __int64 v11; // [rsp+48h] [rbp+10h]

  LOBYTE(v9) = 0;
  v10 = 0;
  *(_QWORD *)a2 = v9;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**((_QWORD **)this + 6) + 24LL))(
         *((_QWORD *)this + 6),
         3LL,
         &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    v7 = SendMessageW(WindowW, 0x5C6u, 0LL, 0LL);
    HIDWORD(v11) = v9;
    LOBYTE(v11) = v7 != 0;
    *(_QWORD *)a2 = v11;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x189,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
