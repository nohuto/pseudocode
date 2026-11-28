/*
 * XREFs of ?_s_RoamingTilesEnumCallback@CPackageInformation@@CAJPEAXPEBGK@Z @ 0x1803D54D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1803D4F44 (-_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 */

__int64 __fastcall CPackageInformation::_s_RoamingTilesEnumCallback(
        CPackageInformation **a1,
        const unsigned __int16 *a2,
        int a3)
{
  CPackageInformation::_RoamingTilesEnumCallback(
    *a1,
    a2,
    a3 == 0,
    (struct CPackageInformation::SHOW_SECONDARY_TILES_CONTEXT *)a1);
  return 0LL;
}
