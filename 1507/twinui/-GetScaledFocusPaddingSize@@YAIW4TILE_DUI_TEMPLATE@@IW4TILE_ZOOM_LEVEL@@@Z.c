/*
 * XREFs of ?GetScaledFocusPaddingSize@@YAIW4TILE_DUI_TEMPLATE@@IW4TILE_ZOOM_LEVEL@@@Z @ 0x18011525C
 * Callers:
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 *     GetScaledVisualOffset @ 0x1801126D4 (GetScaledVisualOffset.c)
 *     ?_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x180118664 (-_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 *     ?_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA?AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z @ 0x180118ABC (-_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA-AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z.c)
 *     ?_GetTileFocusPadding@CGridGroup@@AEBAIXZ @ 0x1802E94D4 (-_GetTileFocusPadding@CGridGroup@@AEBAIXZ.c)
 *     ?_CalculateClippingBounds@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z @ 0x1802EB5DC (-_CalculateClippingBounds@CGridTower@@AEAAJPEAUCRectFloat@Geometry@@@Z.c)
 *     ?_UpdateTileSize@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@@Z @ 0x18034D3D0 (-_UpdateTileSize@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

int __fastcall GetScaledFocusPaddingSize(__int64 a1, int ScaleFactorForPart, int a3)
{
  int v4; // ebx
  int v5; // ecx

  v4 = a1;
  if ( (unsigned int)(a1 - 1) <= 1 )
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(a1, 1);
  v5 = 0;
  if ( !a3 )
  {
    if ( (unsigned int)(v4 - 1) > 1 )
    {
      if ( (unsigned int)(v4 - 4) <= 1 )
        v5 = 2;
    }
    else
    {
      v5 = 4;
    }
  }
  return MulDiv(v5, ScaleFactorForPart, 100);
}
