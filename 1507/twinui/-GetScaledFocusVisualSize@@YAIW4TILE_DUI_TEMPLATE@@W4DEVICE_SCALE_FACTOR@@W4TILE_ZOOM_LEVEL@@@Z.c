/*
 * XREFs of ?GetScaledFocusVisualSize@@YAIW4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@@Z @ 0x180343B68
 * Callers:
 *     ?_UpdateEdgeHighlight@CTileElement@@MEAA_N_N@Z @ 0x18034CF20 (-_UpdateEdgeHighlight@CTileElement@@MEAA_N_N@Z.c)
 *     ?_UpdateEdgeHighlight@CGridListTileElement@@AEAAX_N@Z @ 0x18035AA00 (-_UpdateEdgeHighlight@CGridListTileElement@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetScaledFocusVisualSize(int a1, int a2)
{
  int v2; // ecx

  if ( (unsigned int)(a1 - 1) <= 1 || (unsigned int)(a1 - 4) <= 1 )
    v2 = 2;
  else
    v2 = 0;
  return MulDiv(v2, a2, 100);
}
