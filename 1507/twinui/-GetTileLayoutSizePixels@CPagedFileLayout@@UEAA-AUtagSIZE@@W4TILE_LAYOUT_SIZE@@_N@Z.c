/*
 * XREFs of ?GetTileLayoutSizePixels@CPagedFileLayout@@UEAA?AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x180598C40
 * Callers:
 *     ?GetTileLayoutSizePixels@CPagedFileLayout@@W7EAA?AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x1801620B0 (-GetTileLayoutSizePixels@CPagedFileLayout@@W7EAA-AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z.c)
 *     ?GetTileLayoutSizePixels@CPagedFileLayout@@WBA@EAA?AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x1801620C0 (-GetTileLayoutSizePixels@CPagedFileLayout@@WBA@EAA-AUtagSIZE@@W4TILE_LAYOUT_SIZE@@_N@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CPagedFileLayout::GetTileLayoutSizePixels(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v4; // [rsp+0h] [rbp-18h]

  if ( a3 > 2 )
    v4 = 0LL;
  else
    v4 = *(_QWORD *)(a1 + 128);
  *a2 = v4;
  return a2;
}
