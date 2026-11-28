/*
 * XREFs of ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180081EA0
 * Callers:
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180070860 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180136118 (-_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800B2A60 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800B2B68 (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x1800BA00C (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 */

__int64 __fastcall CDefView::GetViewModeAndIconSize(struct IViewSettings **this, enum FOLDERVIEWMODE *a2, int *a3)
{
  unsigned int LogicalImageSize; // eax

  *a2 = IViewSettings_GetViewMode(this[161]);
  LogicalImageSize = IViewSettings_GetLogicalImageSize(this[161]);
  *a3 = GetDPIAdjustedLogicalSize(this[76], LogicalImageSize, 1LL);
  return 0LL;
}
