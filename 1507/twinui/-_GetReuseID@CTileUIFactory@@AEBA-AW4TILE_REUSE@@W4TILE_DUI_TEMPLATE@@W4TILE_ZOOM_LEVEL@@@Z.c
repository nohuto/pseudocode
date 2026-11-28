/*
 * XREFs of ?_GetReuseID@CTileUIFactory@@AEBA?AW4TILE_REUSE@@W4TILE_DUI_TEMPLATE@@W4TILE_ZOOM_LEVEL@@@Z @ 0x18034AD90
 * Callers:
 *     ?CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034A630 (-CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_AttemptToGetReusableElement@CTileUIFactory@@AEAAPEAVElement@DirectUI@@W4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAK@Z @ 0x18034ABD0 (-_AttemptToGetReusableElement@CTileUIFactory@@AEAAPEAVElement@DirectUI@@W4TILE_DUI_TEMPLATE@@W4D.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileUIFactory::_GetReuseID(__int64 a1, int a2, int a3)
{
  unsigned int v3; // r9d

  v3 = -1;
  if ( a3 )
  {
    if ( (unsigned int)(a2 - 1) <= 1 )
      return 3;
  }
  else if ( a2 == 1 )
  {
    return 0;
  }
  else if ( a2 == 2 )
  {
    return 1;
  }
  else if ( (unsigned int)(a2 - 4) <= 1 )
  {
    return 2;
  }
  return v3;
}
