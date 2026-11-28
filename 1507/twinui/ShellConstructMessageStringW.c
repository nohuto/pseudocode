/*
 * XREFs of ShellConstructMessageStringW @ 0x18000FB90
 * Callers:
 *     ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z @ 0x180014E48 (-_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z.c)
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 *     ?_SetPropertyName@CFileSystemElement@@IEAAJAEBU_tagpropertykey@@PEAVRichText@DirectUI@@@Z @ 0x1803687FC (-_SetPropertyName@CFileSystemElement@@IEAAJAEBU_tagpropertykey@@PEAVRichText@DirectUI@@@Z.c)
 *     ?OnListenedEvent@CBarricadePage@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803E1490 (-OnListenedEvent@CBarricadePage@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_SetUpAndInitializeFileFilterDropdown@CSaveActionBar@@AEAAJXZ @ 0x180436FE8 (-_SetUpAndInitializeFileFilterDropdown@CSaveActionBar@@AEAAJXZ.c)
 *     ?BuildDragDropEffect@@YAJW4GRID_UIA_CAPTION_FORMAT@@PEBG0101_K_NPEAPEAG@Z @ 0x18057E880 (-BuildDragDropEffect@@YAJW4GRID_UIA_CAPTION_FORMAT@@PEBG0101_K_NPEAPEAG@Z.c)
 *     ?GetShareWarningMessage@@YAJPEAUIShellItem@@HPEAPEAUHSTRING__@@@Z @ 0x18059CBF4 (-GetShareWarningMessage@@YAJPEAUIShellItem@@HPEAPEAUHSTRING__@@@Z.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18059CCE4 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 * Callees:
 *     ConstructMessageStringW @ 0x18000FBC0 (ConstructMessageStringW.c)
 */

__int64 ShellConstructMessageStringW(__int64 a1, __int64 a2, ...)
{
  va_list v3; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v3, va);
  return ConstructMessageStringW(a1, a2, &v3);
}
