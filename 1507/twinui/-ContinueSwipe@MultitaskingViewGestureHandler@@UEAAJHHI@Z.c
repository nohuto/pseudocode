/*
 * XREFs of ?ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x180380D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z @ 0x180380FB4 (-GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z.c)
 *     ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x18038113C (-ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewSt.c)
 *     ?ShouldProcessGestureInput@MultitaskingViewGestureHandler@@AEBA_NAEBUMultitaskingViewState@1@@Z @ 0x18038143C (-ShouldProcessGestureInput@MultitaskingViewGestureHandler@@AEBA_NAEBUMultitaskingViewState@1@@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::ContinueSwipe(
        MultitaskingViewGestureHandler *this,
        int a2,
        int a3,
        unsigned int a4)
{
  MultitaskingViewGestureHandler *v8; // r14
  int MultitaskingViewState; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v14; // [rsp+40h] [rbp+8h] BYREF
  int v15; // [rsp+44h] [rbp+Ch]

  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6), 2LL);
  *((_DWORD *)this + 14) += a2;
  *((_DWORD *)this + 15) += a3;
  v8 = (MultitaskingViewGestureHandler *)((char *)this - 8);
  v15 = 0;
  v14 = 0;
  MultitaskingViewState = MultitaskingViewGestureHandler::GetMultitaskingViewState(
                            v8,
                            (struct MultitaskingViewGestureHandler::MultitaskingViewState *)&v14);
  v10 = MultitaskingViewState;
  if ( MultitaskingViewState < 0 )
  {
    v11 = 182LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)MultitaskingViewState);
    return v10;
  }
  if ( !MultitaskingViewGestureHandler::ShouldProcessGestureInput(
          v8,
          (const struct MultitaskingViewGestureHandler::MultitaskingViewState *)&v14) )
    return 0LL;
  MultitaskingViewState = MultitaskingViewGestureHandler::ProcessGestureInput(v8, 2LL, &v14, a4);
  v10 = MultitaskingViewState;
  if ( MultitaskingViewState < 0 )
  {
    v11 = 184LL;
    goto LABEL_7;
  }
  return v10;
}
