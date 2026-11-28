/*
 * XREFs of ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHI@Z @ 0x1803814B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z @ 0x180380FB4 (-GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z.c)
 *     ?GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z @ 0x180381070 (-GetTimestampForPointerInput@MultitaskingViewGestureHandler@@AEBA_KI@Z.c)
 *     ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x18038113C (-ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewSt.c)
 *     ?ShouldProcessGestureInput@MultitaskingViewGestureHandler@@AEBA_NAEBUMultitaskingViewState@1@@Z @ 0x18038143C (-ShouldProcessGestureInput@MultitaskingViewGestureHandler@@AEBA_NAEBUMultitaskingViewState@1@@Z.c)
 *     ?UpdateTouchpadDimensions@MultitaskingViewGestureHandler@@AEAAJI@Z @ 0x1803815BC (-UpdateTouchpadDimensions@MultitaskingViewGestureHandler@@AEAAJI@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::StartSwipe(
        MultitaskingViewGestureHandler *this,
        unsigned int a2,
        unsigned int a3,
        UINT32 a4)
{
  int updated; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6), 1LL);
  *((_QWORD *)this + 12) = MultitaskingViewGestureHandler::GetTimestampForPointerInput(
                             (MultitaskingViewGestureHandler *)((char *)this - 8),
                             a4);
  updated = MultitaskingViewGestureHandler::UpdateTouchpadDimensions(
              (MultitaskingViewGestureHandler *)((char *)this - 8),
              a4);
  v9 = updated;
  if ( updated < 0 )
  {
    v10 = 162LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      (const char *)(unsigned int)updated);
    return v9;
  }
  v13 = a2;
  *((_QWORD *)this + 7) = __PAIR64__(a3, a2);
  LOBYTE(v13) = 0;
  updated = MultitaskingViewGestureHandler::GetMultitaskingViewState(
              (MultitaskingViewGestureHandler *)((char *)this - 8),
              (struct MultitaskingViewGestureHandler::MultitaskingViewState *)&v13);
  v9 = updated;
  if ( updated < 0 )
  {
    v10 = 166LL;
    goto LABEL_9;
  }
  if ( !MultitaskingViewGestureHandler::ShouldProcessGestureInput(
          (MultitaskingViewGestureHandler *)((char *)this - 8),
          (const struct MultitaskingViewGestureHandler::MultitaskingViewState *)&v13) )
    return 0LL;
  updated = MultitaskingViewGestureHandler::ProcessGestureInput((__int64)this - 8, 1, (char *)&v13, a4);
  v9 = updated;
  if ( updated < 0 )
  {
    v10 = 169LL;
    goto LABEL_9;
  }
  return v9;
}
