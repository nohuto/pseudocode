/*
 * XREFs of ?GetScaledZoomedEdgeHighlightSize@@YAIW4TILE_THEME_SELECTOR@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180343C70
 * Callers:
 *     ?Paint@CGridGroupFakeTileHost@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1802E7A10 (-Paint@CGridGroupFakeTileHost@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?_UpdateEdgeHighlight@CZoomTileElement@@AEAAXXZ @ 0x180363160 (-_UpdateEdgeHighlight@CZoomTileElement@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall GetScaledZoomedEdgeHighlightSize(int a1, int a2)
{
  return MulDiv(a1 != 0, a2, 100);
}
