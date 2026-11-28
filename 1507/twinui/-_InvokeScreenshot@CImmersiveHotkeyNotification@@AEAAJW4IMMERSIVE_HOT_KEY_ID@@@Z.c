/*
 * XREFs of ?_InvokeScreenshot@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18026F7E0
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180064C80 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z @ 0x18056F2F8 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeScreenshot(CWRLObjectWithGITSite *a1, int a2)
{
  void **GITSitePtr; // rax
  int v4; // ebx
  volatile int *v5; // rdx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v9; // [rsp+40h] [rbp+18h] BYREF

  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(a1, &v9);
  v4 = CScreenShooter::TakeSystemScreenshot((struct IUnknown *)*GITSitePtr, 0LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v9, v5);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)WinSqmIsOptedIn() )
    {
      v7 = 11118LL;
      if ( a2 == 14 )
        v7 = 11120LL;
      WinSqmIncrementDWORD(0LL, v7, 1LL);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x287,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
}
