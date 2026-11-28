/*
 * XREFs of ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x180015230
 * Callers:
 *     ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x1800149E0 (-_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenUIController::SetImageSize(CSplashScreenUIController *a1, int a2)
{
  *((_DWORD *)a1 + 18) = a2;
  return CSplashScreenUIController::_UpdateImage(a1);
}
