/*
 * XREFs of SHRegGetUSDWORDW @ 0x1801057B0
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800BC940 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x180104C4C (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ @ 0x1801050E4 (-_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180105564 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ @ 0x18010D4FC (-SHIsFileExplorerInTabletMode@@YA_NXZ.c)
 *     ?GetBlurDownscaleFactor@@YAIXZ @ 0x180202BE4 (-GetBlurDownscaleFactor@@YAIXZ.c)
 *     ?UpdateWallpaperGlobals@@YAXXZ @ 0x180215628 (-UpdateWallpaperGlobals@@YAXXZ.c)
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ @ 0x1803B0B60 (-AttemptPrependRoots@CProperTreeHost@@AEAAXXZ.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x1804E1C40 (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall SHRegGetUSDWORDW(LPCWSTR lpSubKey, LPCWSTR lpValue, unsigned int a3)
{
  LSTATUS ValueW; // eax
  bool v7; // sf
  LSTATUS v9; // eax
  bool v10; // sf
  unsigned int pvData; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-14h] BYREF

  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, lpSubKey, lpValue, 0x10u, 0LL, &pvData, &pcbData);
  v7 = ValueW < 0;
  if ( ValueW > 0 )
    v7 = 1;
  if ( !v7 )
    return pvData;
  pcbData = 4;
  v9 = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 0x10u, 0LL, &pvData, &pcbData);
  v10 = v9 < 0;
  if ( v9 > 0 )
    v10 = 1;
  if ( !v10 )
    return pvData;
  return a3;
}
