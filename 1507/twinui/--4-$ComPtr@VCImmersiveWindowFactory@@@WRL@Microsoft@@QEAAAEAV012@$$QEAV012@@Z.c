/*
 * XREFs of ??4?$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180075AC4
 * Callers:
 *     ?_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUISplashScreen@@PEAUHMONITOR__@@PEAK@Z @ 0x1800524EC (-_ActivateApplicationForLaunchHelper@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATE.c)
 * Callees:
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180075EE0 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CImmersiveWindowFactory **__fastcall Microsoft::WRL::ComPtr<CImmersiveWindowFactory>::operator=(
        CImmersiveWindowFactory **a1,
        char *a2)
{
  CImmersiveWindowFactory *v3; // rax
  CImmersiveWindowFactory *v4; // rbx
  unsigned int (__fastcall *v5)(CImmersiveWindowFactory *__hidden); // rsi
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v7 != a2 )
  {
    v3 = *(CImmersiveWindowFactory **)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
  {
    v5 = *(unsigned int (__fastcall **)(CImmersiveWindowFactory *__hidden))(*(_QWORD *)v4 + 16LL);
    if ( v5 == CImmersiveWindowFactory::Release )
      CImmersiveWindowFactory::Release(v4);
    else
      v5(v4);
  }
  return a1;
}
