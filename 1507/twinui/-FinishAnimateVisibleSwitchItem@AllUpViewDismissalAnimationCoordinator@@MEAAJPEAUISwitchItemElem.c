/*
 * XREFs of ?FinishAnimateVisibleSwitchItem@AllUpViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18038ECD0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FinishAnimateVisibleSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18039B080 (-FinishAnimateVisibleSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchI.c)
 */

__int64 __fastcall AllUpViewDismissalAnimationCoordinator::FinishAnimateVisibleSwitchItem(
        CMultitaskingViewElementBase **this,
        struct ISwitchItemElement *a2,
        struct IDCompThumbnail *a3,
        struct IUIAnimationStoryboardEventHandler2 *a4)
{
  char v4; // si
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  CMultitaskingViewElementBase *v12; // rdi
  CMultitaskingViewElementBase **v13; // rax
  bool v14; // bl
  __int64 v15[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0;
  LODWORD(v15[0]) = 0;
  v8 = MultitaskingViewDismissalAnimationCoordinator::FinishAnimateVisibleSwitchItem(
         (MultitaskingViewDismissalAnimationCoordinator *)this,
         a2,
         a3,
         a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 37LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewdismissalanimationcoordinator.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  v12 = this[22];
  v14 = 0;
  if ( v12 )
  {
    v4 = 1;
    v13 = (CMultitaskingViewElementBase **)(*(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64 *))(*(_QWORD *)a2 + 72LL))(
                                             a2,
                                             v15);
    if ( (unsigned int)SHIsSameObject(*v13, v12) )
      v14 = 1;
  }
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  if ( v14 )
  {
    v8 = (*(__int64 (__fastcall **)(struct IDCompThumbnail *, _QWORD, _QWORD))(*(_QWORD *)a3 + 144LL))(a3, 0LL, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 43LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
