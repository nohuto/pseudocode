/*
 * XREFs of GetScaledVisualOffset @ 0x1801126D4
 * Callers:
 *     ?_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x180118664 (-_InitializeApplicationLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 *     ?_GetTileContentOffset@CTileRearrangeEngine@@AEBA?AUCPoint@Geometry@@PEAVElement@DirectUI@@@Z @ 0x1802F8E60 (-_GetTileContentOffset@CTileRearrangeEngine@@AEBA-AUCPoint@Geometry@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetTileContentOffset@CTileRearrangeBehavior@@AEBA?AUCPoint@Geometry@@XZ @ 0x180344CDC (-_GetTileContentOffset@CTileRearrangeBehavior@@AEBA-AUCPoint@Geometry@@XZ.c)
 *     ?_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ @ 0x1805999EC (-_InitializeListLayoutMetrics@CTileLayoutMetrics@@AEAAXXZ.c)
 * Callees:
 *     s_GetTileMetrics @ 0x1800602D8 (s_GetTileMetrics.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180112628 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ?GetScaledFocusPaddingSize@@YAIW4TILE_DUI_TEMPLATE@@IW4TILE_ZOOM_LEVEL@@@Z @ 0x18011525C (-GetScaledFocusPaddingSize@@YAIW4TILE_DUI_TEMPLATE@@IW4TILE_ZOOM_LEVEL@@@Z.c)
 */

__int64 __fastcall GetScaledVisualOffset(CLauncherSettings *a1, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v7; // edi
  unsigned int v8; // r10d
  char *TileMetrics; // rax
  int v10; // ebx
  int v12[6]; // [rsp+20h] [rbp-18h] BYREF

  v7 = (unsigned int)a1;
  v8 = -2147024809;
  if ( (unsigned int)((_DWORD)a1 - 1) <= 5 )
  {
    TileMetrics = s_GetTileMetrics(a1, 0, a3, 0);
    v10 = *Geometry::CRect::MulDiv(v12, (int *)TileMetrics + 2, a2, 100);
    *a4 = v10 + GetScaledFocusPaddingSize(v7, a2, a3);
    return 0;
  }
  return v8;
}
