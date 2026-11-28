/*
 * XREFs of ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x1800524EC
 * Callers:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18004EA00 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ?ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@@Z @ 0x180241E48 (-ActivateApplicationForLaunchWithSplashScreen@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashSc.c)
 * Callees:
 *     ??4?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z @ 0x180012B14 (--4-$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEAAAEAV012@PEAUISplashScreen@@@Z.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x180051B44 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 *     ??$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x18007568C (--$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFactory.c)
 *     ??4?$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180075AC4 (--4-$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180075EE0 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall _ActivateApplicationForLaunchHelper(
        IUnknown *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  CImmersiveWindowFactory *v8; // rbx
  __int64 v13; // rax
  CImmersiveWindowFactory *v14; // rbx
  unsigned int (__fastcall *v15)(CImmersiveWindowFactory *__hidden); // rdi
  unsigned int v16; // esi
  unsigned int (__fastcall *v17)(CImmersiveWindowFactory *__hidden); // rdi
  CImmersiveWindowFactory *v19; // [rsp+40h] [rbp-38h] BYREF
  __int64 *v20; // [rsp+48h] [rbp-30h] BYREF

  v8 = 0LL;
  v20 = 0LL;
  if ( (a5 & 0x10001) == 0 )
  {
    v13 = Microsoft::WRL::Details::Make<CImmersiveWindowFactory>(&v19);
    Microsoft::WRL::ComPtr<CImmersiveWindowFactory>::operator=(&v20, v13);
    v14 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      v15 = *(unsigned int (__fastcall **)(CImmersiveWindowFactory *__hidden))(*(_QWORD *)v14 + 16LL);
      if ( v15 == CImmersiveWindowFactory::Release )
        CImmersiveWindowFactory::Release(v14);
      else
        v15(v14);
    }
    v8 = (CImmersiveWindowFactory *)v20;
    if ( !v20 )
      return (unsigned int)-2147024882;
    if ( a6 )
      Microsoft::WRL::ComPtr<ISplashScreen>::operator=(v20 + 16, a6);
  }
  v16 = _ActivateApplicationForLaunchHelperWithWindowFactory(a1, a2, a3, a4, a5, a7, (__int64)v8, a8);
  if ( v8 )
  {
    v17 = *(unsigned int (__fastcall **)(CImmersiveWindowFactory *__hidden))(*(_QWORD *)v8 + 16LL);
    if ( v17 == CImmersiveWindowFactory::Release )
      CImmersiveWindowFactory::Release(v8);
    else
      v17(v8);
  }
  return v16;
}
