/*
 * XREFs of ?CanLaunchElevated@CAppTileHelper@@QEAA_NXZ @ 0x18051C43C
 * Callers:
 *     ?_OnActivate@CTileExecuteHostBase@@IEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A89A4 (-_OnActivate@CTileExecuteHostBase@@IEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_.c)
 *     ?s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z @ 0x1802AA048 (-s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z.c)
 * Callees:
 *     ?GetKnownTile@CAppTileHelper@@QEAA?AW4KNOWNTILE@1@XZ @ 0x18051C604 (-GetKnownTile@CAppTileHelper@@QEAA-AW4KNOWNTILE@1@XZ.c)
 *     ?HideTileVerbPerTargetFileType@CAppTileHelper@@QEAA_NW4HIDEVERBTYPE@1@@Z @ 0x18051C958 (-HideTileVerbPerTargetFileType@CAppTileHelper@@QEAA_NW4HIDEVERBTYPE@1@@Z.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB68 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 */

bool __fastcall CAppTileHelper::CanLaunchElevated(CAppTileHelper *this)
{
  char v2; // bl

  v2 = 0;
  if ( !CAppTileHelper::IsImmersiveTile(this) && (unsigned int)CAppTileHelper::GetKnownTile(this) > 4 )
    return (unsigned __int8)CAppTileHelper::HideTileVerbPerTargetFileType(this, 2LL) == 0;
  return v2;
}
