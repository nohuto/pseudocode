/*
 * XREFs of ?FinishAnimateVisibleSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18039B080
 * Callers:
 *     ?FinishAnimateVisibleSwitchItem@AllUpViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18038ECD0 (-FinishAnimateVisibleSwitchItem@AllUpViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElem.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall MultitaskingViewDismissalAnimationCoordinator::FinishAnimateVisibleSwitchItem(
        MultitaskingViewDismissalAnimationCoordinator *this,
        struct ISwitchItemElement *a2,
        struct IDCompThumbnail *a3,
        struct IUIAnimationStoryboardEventHandler2 *a4)
{
  _QWORD *v5; // rax
  __int64 v6; // rdx
  int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v5 = (_QWORD *)(*(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64 *, struct IDCompThumbnail *))(*(_QWORD *)a2 + 24LL))(
                   a2,
                   &v10,
                   a3);
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, struct IUIAnimationStoryboardEventHandler2 *))(*(_QWORD *)*v5 + 496LL))(
         *v5,
         v6,
         0LL,
         a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( v7 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1D,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
      (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
