/*
 * XREFs of ?TakeWindowScreenshotBlocking@ScreenShooter@@UEAAJPEBGPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsCapturable@ScreenShooter@@AEAA_NPEAUHWND__@@PEAUIUnknown@@@Z
 *     ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z
 *     ?_ShowProtectedContentMessage@ScreenShooter@@AEAAJXZ
 *     ?_TakeScreenshot@ScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 */

__int64 __fastcall ScreenShooter::TakeWindowScreenshotBlocking(ScreenShooter *this, char *a2, HWND a3)
{
  int v3; // ebx
  HWND DesktopWindow; // rdi
  struct IUnknown **v7; // rax
  ScreenShooter *v8; // rcx
  char IsCapturable; // bl
  ScreenShooter *v10; // rcx
  ScreenShooter *v11; // rcx
  HBITMAP v13; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  DesktopWindow = a3;
  if ( !a3 )
  {
    DesktopWindow = GetDesktopWindow();
  }
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    v7 = (struct IUnknown **)CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this - 13, &v13);
    IsCapturable = ScreenShooter::_IsCapturable(v8, DesktopWindow, *v7);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v13);
    if ( IsCapturable )
    {
      v13 = 0LL;
      v3 = ScreenShooter::_TakeScreenshot(DesktopWindow, &v13);
      if ( v3 >= 0 )
      {
        v3 = ScreenShooter::_SaveToFile(v11, v13, a2);
      }
      CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release((void **)&v13);
    }
    else
    {
      return (unsigned int)ScreenShooter::_ShowProtectedContentMessage(v10);
    }
  }
  return (unsigned int)v3;
}
