/*
 * XREFs of ?_GetScaledTileMetricsForZoomTile@CZoomTileElement@@AEAAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_NPEAUTILE_METRICS@@@Z @ 0x180362FE0
 * Callers:
 *     ?UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180362D80 (-UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 * Callees:
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 */

__int64 __fastcall CZoomTileElement::_GetScaledTileMetricsForZoomTile(
        __int64 a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        _DWORD *a7)
{
  __int64 result; // rax
  __int128 v12; // [rsp+40h] [rbp-A8h]
  _BYTE v13[24]; // [rsp+50h] [rbp-98h] BYREF
  int v14; // [rsp+68h] [rbp-80h]
  int v15; // [rsp+6Ch] [rbp-7Ch]
  int v16; // [rsp+70h] [rbp-78h]
  int v17; // [rsp+74h] [rbp-74h]

  s_GetScaledTileMetrics((CLauncherSettings *)((unsigned int)(a2 != 1) + 4), 0, a4, 0, 0, 0, (__int64)v13);
  s_GetScaledTileMetrics((CLauncherSettings *)a2, a3, a4, a5, a6, 1, (__int64)a7);
  DWORD1(v12) = a7[7] + (a7[9] - a7[7]) / 2 - (v17 - v15) / 2;
  LODWORD(v12) = a7[6] + (a7[8] - a7[6]) / 2 - (v16 - v14) / 2;
  DWORD2(v12) = v12 + v16 - v14;
  result = (unsigned int)(DWORD1(v12) + v17 - v15);
  HIDWORD(v12) = DWORD1(v12) + v17 - v15;
  *(_OWORD *)(a7 + 6) = v12;
  return result;
}
