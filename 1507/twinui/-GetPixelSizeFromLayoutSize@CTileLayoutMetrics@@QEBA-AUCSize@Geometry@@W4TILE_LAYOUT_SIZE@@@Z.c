/*
 * XREFs of ?GetPixelSizeFromLayoutSize@CTileLayoutMetrics@@QEBA?AUCSize@Geometry@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1801BE90C
 * Callers:
 *     ?GetHorizontalSizeSnapPoints@CTileLayout@@UEAAJHHW4TILE_LAYOUT_SIZE@@PEAH1@Z @ 0x180595A10 (-GetHorizontalSizeSnapPoints@CTileLayout@@UEAAJHHW4TILE_LAYOUT_SIZE@@PEAH1@Z.c)
 *     ?UpdateLayout@CTileLayoutGroup@@QEAAXAEBUCTileLayoutConstraints@@AEBVCTileLayoutMetrics@@@Z @ 0x18059BF24 (-UpdateLayout@CTileLayoutGroup@@QEAAXAEBUCTileLayoutConstraints@@AEBVCTileLayoutMetrics@@@Z.c)
 *     ?_LayoutFence@CTileLayoutGroup@@AEAA_K_KUCPoint@Geometry@@1HHAEBVCTileLayoutMetrics@@PEAPEAVCTileLayoutItem@@@Z @ 0x18059C88C (-_LayoutFence@CTileLayoutGroup@@AEAA_K_KUCPoint@Geometry@@1HHAEBVCTileLayoutMetrics@@PEAPEAVCTil.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CTileLayoutMetrics::GetPixelSizeFromLayoutSize(__int64 a1, _DWORD *a2, int a3)
{
  int v3; // r8d
  __int64 v4; // rax

  *a2 = 0;
  a2[1] = 0;
  if ( a3 )
  {
    v3 = a3 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        v4 = *(_QWORD *)(a1 + 36);
      else
        v4 = *(_QWORD *)(a1 + 12);
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 28);
    }
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 20);
  }
  *(_QWORD *)a2 = v4;
  return a2;
}
