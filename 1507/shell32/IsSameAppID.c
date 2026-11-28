/*
 * XREFs of IsSameAppID @ 0x1800B843C
 * Callers:
 *     ?GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z @ 0x180008674 (-GetUaInfo@DesktopAppRankProvider@@AEAAXPEBGAEAUtagUEMINFO@@@Z.c)
 *     ?FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OPTIONS@@@Z @ 0x180012940 (-FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OP.c)
 *     ?_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@@PEBG222PEAPEAG@Z @ 0x1800F81E0 (-_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@.c)
 *     ?FindAppForAppID@CCacheInstance@@QEBAPEBVCCacheAppInfo@@PEBG@Z @ 0x1800F9CE0 (-FindAppForAppID@CCacheInstance@@QEBAPEBVCCacheAppInfo@@PEBG@Z.c)
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z @ 0x1801417B8 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z.c)
 *     ?UpdateTemporaryLogos@CPackageInformation@@UEAAJPEAPEAUIPropertyStore@@I@Z @ 0x1803D3BF0 (-UpdateTemporaryLogos@CPackageInformation@@UEAAJPEAPEAUIPropertyStore@@I@Z.c)
 *     sub_1805A2DC0 @ 0x1805A2DC0 (sub_1805A2DC0.c)
 *     sub_1805AD2CC @ 0x1805AD2CC (sub_1805AD2CC.c)
 *     sub_1805AD4E4 @ 0x1805AD4E4 (sub_1805AD4E4.c)
 *     sub_1805ADE74 @ 0x1805ADE74 (sub_1805ADE74.c)
 *     sub_1805AE204 @ 0x1805AE204 (sub_1805AE204.c)
 *     sub_1805AEBD4 @ 0x1805AEBD4 (sub_1805AEBD4.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSameAppID(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
