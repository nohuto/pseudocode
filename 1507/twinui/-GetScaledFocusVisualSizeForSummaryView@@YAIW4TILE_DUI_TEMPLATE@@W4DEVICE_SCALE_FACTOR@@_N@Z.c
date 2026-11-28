/*
 * XREFs of ?GetScaledFocusVisualSizeForSummaryView@@YAIW4TILE_DUI_TEMPLATE@@W4DEVICE_SCALE_FACTOR@@_N@Z @ 0x180343B94
 * Callers:
 *     ?UpdateEdgeHighlight@CSummaryGridTileElement@@QEAAX_N@Z @ 0x1802DDB64 (-UpdateEdgeHighlight@CSummaryGridTileElement@@QEAAX_N@Z.c)
 *     ?_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z @ 0x1802E975C (-_SetFocusRectVisibility@CGridGroup@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetScaledFocusVisualSizeForSummaryView(int a1, int a2, char a3)
{
  int v4; // ebx
  int v6; // r8d
  int result; // eax

  v4 = a2;
  if ( a3 )
  {
    a2 = 1;
    v6 = 1;
  }
  else
  {
    v6 = 100;
  }
  result = MulDiv(2, a2, v6);
  if ( a3 && (unsigned int)(a1 - 1) <= 1 && v4 == 180 )
    result *= 2;
  return result;
}
