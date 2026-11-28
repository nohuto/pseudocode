/*
 * XREFs of ?ReadTransitionAnimationDuration@@YAKXZ @ 0x18014F3F8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180070670 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x1804A6814 (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18004E0F8 (SHRegGetUSDWORDW.c)
 */

__int64 ReadTransitionAnimationDuration(void)
{
  __int64 result; // rax

  result = SHRegGetUSDWORDW(
             (__int64)L"Control Panel\\Personalization\\Desktop Slideshow",
             (__int64)L"AnimationDuration",
             0x3E8u);
  if ( (unsigned int)(result - 1) <= 0xF8 )
    return 250LL;
  return result;
}
