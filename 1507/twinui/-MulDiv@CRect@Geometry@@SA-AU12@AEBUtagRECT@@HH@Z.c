/*
 * XREFs of ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180112628
 * Callers:
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 *     GetScaledVisualOffset @ 0x1801126D4 (GetScaledVisualOffset.c)
 *     ?_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2@Z @ 0x180248538 (-_GetScaledRects@CAppLayoutThumbnail@@AEAAXAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAUtagRECT@@2.c)
 *     ?ShowContextMenu@CTileContextMenuProvider@@UEAAJPEAUHWND__@@AEBUtagRECT@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1802A97F0 (-ShowContextMenu@CTileContextMenuProvider@@UEAAJPEAUHWND__@@AEBUtagRECT@@PEAUIShellItem2@@PEAPEA.c)
 *     ?CropAndScaleBitmap@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAU2@@Z @ 0x18032444C (-CropAndScaleBitmap@BitmapHelpers@@YAJPEAUISharedBitmap@@UtagSIZE@@PEAPEAU2@@Z.c)
 *     ?MapRelativeRect@@YA?AUCRect@Geometry@@AEBU12@00@Z @ 0x1804D4EF0 (-MapRelativeRect@@YA-AUCRect@Geometry@@AEBU12@00@Z.c)
 *     s_ZoomRect @ 0x1804D8730 (s_ZoomRect.c)
 *     s_OnDrawItem @ 0x18052FCD4 (s_OnDrawItem.c)
 * Callees:
 *     <none>
 */

int *__fastcall Geometry::CRect::MulDiv(int *a1, int *a2, int a3, int a4)
{
  int v8; // esi
  int v9; // edi
  int v10; // ebx
  int *result; // rax

  v8 = MulDiv(a2[3], a3, a4);
  v9 = MulDiv(a2[2], a3, a4);
  v10 = MulDiv(a2[1], a3, a4);
  *a1 = MulDiv(*a2, a3, a4);
  result = a1;
  a1[1] = v10;
  a1[2] = v9;
  a1[3] = v8;
  return result;
}
