/*
 * XREFs of ??4?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveLauncher@@@Z @ 0x180242A70
 * Callers:
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180242AD4 (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 *     ?_Initialize@CLauncherPager@@AEAAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@@Z @ 0x18029EC50 (-_Initialize@CLauncherPager@@AEAAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@@Z.c)
 *     ?SetSite@CImmersiveSystemTile@@UEAAJPEAUIUnknown@@@Z @ 0x180306D10 (-SetSite@CImmersiveSystemTile@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Init@UserTileFlyout@@QEAAJPEAUHWND__@@PEAUIImmersiveLauncher@@PEAUIUnknown@@PEAUIPopupWindow@@@Z @ 0x18030E344 (-Init@UserTileFlyout@@QEAAJPEAUHWND__@@PEAUIImmersiveLauncher@@PEAUIUnknown@@PEAUIPopupWindow@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CImmersiveLauncherWrapper **__fastcall Microsoft::WRL::ComPtr<IImmersiveLauncher>::operator=(
        CImmersiveLauncherWrapper **a1,
        CImmersiveLauncherWrapper *a2)
{
  CImmersiveLauncherWrapper *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(CImmersiveLauncherWrapper *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v5);
  }
  return a1;
}
