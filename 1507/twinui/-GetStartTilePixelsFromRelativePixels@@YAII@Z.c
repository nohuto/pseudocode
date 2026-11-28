/*
 * XREFs of ?GetStartTilePixelsFromRelativePixels@@YAII@Z @ 0x1801358D8
 * Callers:
 *     ?_GetScaledValue@CTileLayoutMetrics@@AEAAHHW4SCALING_FLAGS@1@@Z @ 0x180118618 (-_GetScaledValue@CTileLayoutMetrics@@AEAAHHW4SCALING_FLAGS@1@@Z.c)
 *     ?_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA?AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z @ 0x180118ABC (-_LoadTilePaddingPixels@CTileLayoutMetrics@@AEAA-AUCSize@Geometry@@MW4TILE_ZOOM_LEVEL@@PEBU23@@Z.c)
 *     ?_ApplyBottomMarginFormat@CNotificationElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W4TILE_BRANDING@@@Z @ 0x180361D38 (-_ApplyBottomMarginFormat@CNotificationElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

int __fastcall GetStartTilePixelsFromRelativePixels(__int64 a1)
{
  int v1; // ebx
  int ScaleFactorForPart; // eax

  v1 = a1;
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(a1, 1);
  return MulDiv(v1, ScaleFactorForPart, 100);
}
