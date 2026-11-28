/*
 * XREFs of ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x180015000
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1800150A0 (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSplashScreenUIController::ImageLoaded(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64))
{
  _RTL_CRITICAL_SECTION *v3; // rbp
  __int64 v4; // rbx
  int updated; // edi
  __int64 v8; // r14

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 136);
  v4 = a2;
  updated = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 136));
  v8 = a1 + 8 * v4;
  if ( !*(_QWORD *)(v8 + 80) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v8 + 80);
    updated = (**a3)(a3, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, v8 + 80);
    if ( updated >= 0 )
      updated = CSplashScreenUIController::_UpdateImage((CSplashScreenUIController *)a1);
  }
  LeaveCriticalSection(v3);
  return (unsigned int)updated;
}
