/*
 * XREFs of ?CreateSplashScreen@CImmersiveWindowFactoryBase@@UEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x180076730
 * Callers:
 *     <none>
 * Callees:
 *     ?v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x180075B30 (-v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::CreateSplashScreen(__int64 a1, int a2, IUnknown **a3)
{
  __int64 (__fastcall *v3)(__int64, char, IUnknown **); // rdi

  v3 = *(__int64 (__fastcall **)(__int64, char, IUnknown **))(*(_QWORD *)(a1 - 48) + 80LL);
  if ( v3 == CImmersiveWindowFactory::v_CreateSplashScreen )
    return CImmersiveWindowFactory::v_CreateSplashScreen(a1 - 48, a2, a3);
  else
    return v3(a1 - 48, a2, a3);
}
