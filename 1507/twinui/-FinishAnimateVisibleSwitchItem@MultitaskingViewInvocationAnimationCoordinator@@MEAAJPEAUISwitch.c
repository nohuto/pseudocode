/*
 * XREFs of ?FinishAnimateVisibleSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18039F3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall MultitaskingViewInvocationAnimationCoordinator::FinishAnimateVisibleSwitchItem(
        MultitaskingViewInvocationAnimationCoordinator *this,
        struct ISwitchItemElement *a2,
        struct IDCompThumbnail *a3,
        struct IUIAnimationStoryboardEventHandler2 *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = (*(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64))(*(_QWORD *)a2 + 56LL))(a2, 1LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 65LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v7 = (*(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64, __int64, struct IUIAnimationStoryboardEventHandler2 *))(*(_QWORD *)a2 + 48LL))(
         a2,
         1LL,
         10LL,
         a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 66LL;
    goto LABEL_9;
  }
  v7 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, __int64, __int64, struct IUIAnimationStoryboardEventHandler2 *))(*(_QWORD *)a3 + 32LL))(
         a3,
         v10,
         19LL,
         a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 67LL;
    goto LABEL_9;
  }
  v7 = (*(__int64 (__fastcall **)(struct ISwitchItemElement *, _QWORD, __int64, struct IUIAnimationStoryboardEventHandler2 *))(*(_QWORD *)a2 + 48LL))(
         a2,
         0LL,
         20LL,
         a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 68LL;
    goto LABEL_9;
  }
  return v8;
}
