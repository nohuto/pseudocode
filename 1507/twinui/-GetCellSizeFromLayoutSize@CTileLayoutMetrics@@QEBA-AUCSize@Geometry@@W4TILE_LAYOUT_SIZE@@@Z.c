/*
 * XREFs of ?GetCellSizeFromLayoutSize@CTileLayoutMetrics@@QEBA?AUCSize@Geometry@@W4TILE_LAYOUT_SIZE@@@Z @ 0x1805999B0
 * Callers:
 *     ?UpdateLayout@CTileLayoutGroup@@QEAAXAEBUCTileLayoutConstraints@@AEBVCTileLayoutMetrics@@@Z @ 0x18059BF24 (-UpdateLayout@CTileLayoutGroup@@QEAAXAEBUCTileLayoutConstraints@@AEBVCTileLayoutMetrics@@@Z.c)
 *     ?_LayoutFence@CTileLayoutGroup@@AEAA_K_KUCPoint@Geometry@@1HHAEBVCTileLayoutMetrics@@PEAPEAVCTileLayoutItem@@@Z @ 0x18059C88C (-_LayoutFence@CTileLayoutGroup@@AEAA_K_KUCPoint@Geometry@@1HHAEBVCTileLayoutMetrics@@PEAPEAVCTil.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CTileLayoutMetrics::GetCellSizeFromLayoutSize(__int64 a1, _DWORD *a2, int a3)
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
        v4 = *(_QWORD *)(a1 + 68);
      else
        v4 = *(_QWORD *)(a1 + 44);
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 60);
    }
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 52);
  }
  *(_QWORD *)a2 = v4;
  return a2;
}
