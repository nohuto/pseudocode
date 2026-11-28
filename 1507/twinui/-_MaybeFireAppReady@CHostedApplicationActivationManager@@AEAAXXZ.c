/*
 * XREFs of ?_MaybeFireAppReady@CHostedApplicationActivationManager@@AEAAXXZ @ 0x180013384
 * Callers:
 *     ?AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ @ 0x1800133F0 (-AppWindowReadyForPresentation@CHostedApplicationActivationManager@@UEAAJXZ.c)
 *     ?v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180013640 (-v_WndProc@CHostedApplicationActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z @ 0x180013810 (-OnActivationEnd@CHostedApplicationActivationManager@@UEAAJJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ @ 0x180013F34 (-InternalRelease@-$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AppReady@CSplashScreenTimer@@UEAAJXZ @ 0x1800140C0 (-AppReady@CSplashScreenTimer@@UEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CHostedApplicationActivationManager::_MaybeFireAppReady(CHostedApplicationActivationManager *this)
{
  char *v1; // rdi
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(CSplashScreenTimer *__hidden); // rsi

  if ( *((_BYTE *)this + 104) )
  {
    if ( *((_BYTE *)this + 105) )
    {
      v1 = (char *)this + 176;
      v2 = *((_QWORD *)this + 22);
      if ( v2 )
      {
        v3 = *(__int64 (__fastcall **)(CSplashScreenTimer *__hidden))(*(_QWORD *)v2 + 56LL);
        if ( v3 == CSplashScreenTimer::AppReady )
          CSplashScreenTimer::AppReady(*((CSplashScreenTimer **)this + 22));
        else
          v3(*((CSplashScreenTimer **)this + 22));
        Microsoft::WRL::ComPtr<ISplashScreenTimer>::InternalRelease(v1);
      }
    }
  }
}
