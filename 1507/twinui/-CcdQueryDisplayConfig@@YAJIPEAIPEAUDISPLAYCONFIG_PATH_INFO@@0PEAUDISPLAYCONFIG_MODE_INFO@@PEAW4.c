/*
 * XREFs of ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x1805485F8
 * Callers:
 *     GetDisplayConfigPathAndModeInfo @ 0x18052EAC4 (GetDisplayConfigPathAndModeInfo.c)
 * Callees:
 *     qsort_0 @ 0x18013B97A (qsort_0.c)
 *     ?CcdEmulateOldQDC@@YAKXZ @ 0x1805484D4 (-CcdEmulateOldQDC@@YAKXZ.c)
 */

__int64 __fastcall CcdQueryDisplayConfig(
        __int64 a1,
        unsigned int *a2,
        struct DISPLAYCONFIG_PATH_INFO *a3,
        unsigned int *a4,
        struct DISPLAYCONFIG_MODE_INFO *a5)
{
  unsigned __int32 DisplayConfig; // ebx

  DisplayConfig = QueryDisplayConfig(0x11u, a2, a3, a4, a5, 0LL);
  if ( !DisplayConfig && (unsigned int)CcdEmulateOldQDC() )
    qsort_0(a3, *a2, 0x48uLL, DisplayConfigModeSort);
  return DisplayConfig;
}
