/*
 * XREFs of ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1800144D0
 * Callers:
 *     ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180013880 (-OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x180011C60 (-InternalRelease@-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z @ 0x180012B14 (--4-$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z.c)
 *     ?_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ @ 0x180014268 (-_CreateMessageWindow@CSplashScreenTimer@@AEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSplashScreenTimer::Initialize(
        CSplashScreenTimer *this,
        struct ISplashScreen *a2,
        struct ISplashScreenUI *a3)
{
  int MessageWindow; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &SplashScreen_Activation_Start);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  Microsoft::WRL::ComPtr<ISplashScreen>::operator=((__int64 *)this + 3, (__int64)a2);
  if ( (int)SHRegGetDWORDW(
              -2147483646LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IAM",
              L"GhostMinLifetimeDurationMs",
              (char *)this + 68) < 0 )
    *((_DWORD *)this + 17) = 1000;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease((CSplashScreenUIController **)this + 4);
    MessageWindow = (**(__int64 (__fastcall ***)(struct ISplashScreenUI *, GUID *, char *))a3)(
                      a3,
                      &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
                      (char *)this + 32);
  }
  else
  {
    MessageWindow = 0;
  }
  if ( MessageWindow >= 0 )
    MessageWindow = CSplashScreenTimer::_CreateMessageWindow((CSplashScreenTimer *)((char *)this - 16));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  return (unsigned int)MessageWindow;
}
