/*
 * XREFs of ?IsNotificationCyclingEnabledForTileSize@TileUtils@@YA_NW4TILE_LAYOUT_SIZE@@W4TILE_FLAGS@@@Z @ 0x180324068
 * Callers:
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?IsTickleEnabledForCurrentSize@CTileItem@@UEAA_NXZ @ 0x180332370 (-IsTickleEnabledForCurrentSize@CTileItem@@UEAA_NXZ.c)
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 * Callees:
 *     <none>
 */

bool __fastcall TileUtils::IsNotificationCyclingEnabledForTileSize(int a1, unsigned int a2)
{
  bool result; // al
  int v3; // ecx
  unsigned int v4; // edx

  result = 0;
  if ( (a2 & 2) != 0 )
  {
    if ( a1 )
    {
      v3 = a1 - 1;
      if ( v3 )
      {
        if ( v3 != 1 )
          return result;
        v4 = a2 >> 13;
      }
      else
      {
        v4 = a2 >> 14;
      }
    }
    else
    {
      v4 = a2 >> 15;
    }
    return (v4 & 1) == 0;
  }
  return result;
}
