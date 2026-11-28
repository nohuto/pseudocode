/*
 * XREFs of ?DismissAllLightDismiss@TabletModeViewManager@@AEAAJXZ @ 0x1804C3C9C
 * Callers:
 *     ?StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804C4984 (-StartSwipeHelper@TabletModeViewManager@@AEAAJIUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall TabletModeViewManager::DismissAllLightDismiss(IUnknown **this)
{
  HRESULT Service; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  void *ppvOut[2]; // [rsp+20h] [rbp-78h] BYREF
  tagGUITHREADINFO pgui; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)ppvOut);
  Service = IUnknown_QueryService(
              this[1],
              &IID_ILightDismissProvider,
              &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
              ppvOut);
  v3 = Service;
  if ( Service < 0 )
  {
    v4 = 383LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodeviewmanager.cpp",
      (const char *)(unsigned int)Service);
    goto LABEL_10;
  }
  Service = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 48LL))(ppvOut[0]);
  v3 = Service;
  if ( Service < 0 )
  {
    v4 = 384LL;
    goto LABEL_5;
  }
  pgui.cbSize = 72;
  memset_0(&pgui.flags, 0, 0x44uLL);
  if ( GetGUIThreadInfo(0, &pgui) && (pgui.flags & 4) != 0 )
    SendNotifyMessageW(pgui.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
  v3 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)ppvOut);
  return v3;
}
