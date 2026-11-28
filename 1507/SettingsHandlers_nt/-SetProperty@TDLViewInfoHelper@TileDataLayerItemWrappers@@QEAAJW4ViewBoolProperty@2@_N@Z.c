/*
 * XREFs of ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z @ 0x180252D18
 * Callers:
 *     ?SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8450 (-SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8760 (-SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8A20 (-SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(__int64 a1, unsigned int a2, BYTE a3)
{
  return TileDataLayerItemWrappers::TDLViewInfoHelper::_SetSimpleProperty<bool>(
           a1,
           (__int64)(&off_180313C38)[2 * a2],
           a3);
}
