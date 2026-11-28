/*
 * XREFs of ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x180038D00
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18003925C (-RefreshDisplayConfig@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18058B054 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     ?CcdEmulateOldQDC@@YAKXZ @ 0x180038D5C (-CcdEmulateOldQDC@@YAKXZ.c)
 */

__int64 __fastcall CcdQueryDisplayConfig(
        __int64 a1,
        unsigned int *a2,
        struct DISPLAYCONFIG_PATH_INFO *a3,
        unsigned int *a4,
        struct DISPLAYCONFIG_MODE_INFO *a5)
{
  unsigned int DisplayConfig; // ebx

  DisplayConfig = QueryDisplayConfig(1u, a2, a3, a4, a5, 0LL);
  if ( !DisplayConfig && CcdEmulateOldQDC() )
    qsort(a3, *a2, 0x48uLL, DisplayConfigModeSort);
  return DisplayConfig;
}
