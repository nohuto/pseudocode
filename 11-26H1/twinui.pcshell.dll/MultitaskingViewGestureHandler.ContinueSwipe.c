/*
 * XREFs of ?ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z
 *     ?ProcessTouchpadGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldProcessHorizontalGestureInput@MultitaskingViewGestureHandler@@AEBA_NXZ
 *     ?ShouldProcessVerticalGestureInput@MultitaskingViewGestureHandler@@AEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall MultitaskingViewGestureHandler::ContinueSwipe(
        MultitaskingViewGestureHandler *this,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        UINT32 a6)
{
  MultitaskingViewGestureHandler *v6; // rbp
  int MultitaskingViewState; // ebx
  __int64 v11; // rdx
  MultitaskingViewGestureHandler *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v15; // [rsp+30h] [rbp+8h] BYREF
  int v16; // [rsp+34h] [rbp+Ch]

  v6 = (MultitaskingViewGestureHandler *)((char *)this - 8);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), 2LL);
  *((_DWORD *)this + 30) += a2;
  *((_DWORD *)this + 31) += a3;
  v15 = 0;
  v16 = 0;
  MultitaskingViewState = MultitaskingViewGestureHandler::GetMultitaskingViewState(
                            v6,
                            (struct MultitaskingViewGestureHandler::MultitaskingViewState *)&v15);
  if ( MultitaskingViewState < 0 )
  {
    v11 = 115LL;
    goto LABEL_5;
  }
  if ( (v16 & 1) != 0
    || MultitaskingViewGestureHandler::ShouldProcessHorizontalGestureInput(v6)
    || MultitaskingViewGestureHandler::ShouldProcessVerticalGestureInput(v13) )
  {
    MultitaskingViewState = MultitaskingViewGestureHandler::ProcessTouchpadGestureInput((__int64)v6, 2, &v15, a6);
    if ( MultitaskingViewState < 0 )
    {
      v11 = 118LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        (const char *)(unsigned int)MultitaskingViewState);
      return (unsigned int)MultitaskingViewState;
    }
  }
  return 0LL;
}
