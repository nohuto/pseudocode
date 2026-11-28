/*
 * XREFs of ?AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z @ 0x1800151F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z @ 0x180014E48 (-_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CSplashScreenUIController::AppNameLoaded(
        CSplashScreenUIController *this,
        const unsigned __int16 *a2,
        int a3)
{
  CSplashScreenUIController::_SetAccessibleName((DirectUI::Element **)this, a2);
  if ( a3 )
    SetWindowTextW(*((HWND *)this + 7), (LPCWSTR)a2);
  return 0LL;
}
