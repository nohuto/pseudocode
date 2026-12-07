/*
 * XREFs of SHRegGetUSDWORDW
 * Callers:
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ
 *     ?_GetTransitionAnimationDuration@CSlideshowWorker@@CAKXZ
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z
 *     ?GetBlurDownscaleFactor@@YAIXZ
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?SHIsFileExplorerInTabletMode@@YA_NXZ
 *     ?UpdateWallpaperGlobals@@YAXXZ
 * Callees:
 *     __security_check_cookie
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
  {
    v7 = 1;
  }
  if ( !v7 )
  {
    return pvData;
  }
  pcbData = 4;
  v9 = RegGetValueW(HKEY_LOCAL_MACHINE, lpSubKey, lpValue, 0x10u, 0LL, &pvData, &pcbData);
  v10 = v9 < 0;
  if ( v9 > 0 )
  {
    v10 = 1;
  }
  if ( !v10 )
  {
    return pvData;
  }
  return a3;
}
