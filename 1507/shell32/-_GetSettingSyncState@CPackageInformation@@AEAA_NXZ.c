/*
 * XREFs of ?_GetSettingSyncState@CPackageInformation@@AEAA_NXZ @ 0x1803D4484
 * Callers:
 *     ?_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1803D4B2C (-_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 *     ?_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1803D4F44 (-_RoamingTilesEnumCallback@CPackageInformation@@AEAAXPEBG_NPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 * Callees:
 *     IsSettingSyncEnabled @ 0x1805823CC (IsSettingSyncEnabled.c)
 */

bool __fastcall CPackageInformation::_GetSettingSyncState(CPackageInformation *this)
{
  if ( !*((_DWORD *)this + 36) )
    *((_DWORD *)this + 36) = 2 - ((unsigned __int8)IsSettingSyncEnabled() != 0);
  return *((_DWORD *)this + 36) == 1;
}
