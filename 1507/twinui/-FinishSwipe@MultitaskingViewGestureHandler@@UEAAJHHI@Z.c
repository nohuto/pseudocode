/*
 * XREFs of ?FinishSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x180380ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z @ 0x180380FB4 (-GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z.c)
 *     ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x18038113C (-ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewSt.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::FinishSwipe(
        MultitaskingViewGestureHandler *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int MultitaskingViewState; // eax
  __int64 v7; // rdx
  __int64 v8; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6), 3LL);
  HIDWORD(v11) = 0;
  LOBYTE(v11) = 0;
  MultitaskingViewState = MultitaskingViewGestureHandler::GetMultitaskingViewState(
                            (MultitaskingViewGestureHandler *)((char *)this - 8),
                            (struct MultitaskingViewGestureHandler::MultitaskingViewState *)&v11);
  if ( MultitaskingViewState < 0 )
  {
    v7 = 195LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)MultitaskingViewState);
    goto LABEL_6;
  }
  MultitaskingViewState = MultitaskingViewGestureHandler::ProcessGestureInput((char *)this - 8, 3LL, &v11, a4);
  if ( MultitaskingViewState < 0 )
  {
    v7 = 197LL;
    goto LABEL_5;
  }
LABEL_6:
  v8 = *((_QWORD *)this + 6);
  v11 = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, 0LL);
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 22) = 0;
  return 0LL;
}
