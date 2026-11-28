/*
 * XREFs of ?GetScaledAppSpaceSize@@YA?AUtagSIZE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180343AB8
 * Callers:
 *     ?_ExtractSharedBitmapFromIAppSpace@@YAJPEAUIAppSpace@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@PEAUtagSIZE@@PEAPEAUISharedBitmap@@@Z @ 0x18032FC30 (-_ExtractSharedBitmapFromIAppSpace@@YAJPEAUIAppSpace@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@.c)
 *     ?_StartLoadBackground@CDesktopAppSpaceElement@@AEAAJ_N0@Z @ 0x18035C644 (-_StartLoadBackground@CDesktopAppSpaceElement@@AEAAJ_N0@Z.c)
 * Callees:
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 */

__int64 __fastcall GetScaledAppSpaceSize(int a1, unsigned int a2)
{
  __int64 v3; // [rsp+40h] [rbp-98h]
  _BYTE v4[72]; // [rsp+50h] [rbp-88h] BYREF
  int v5; // [rsp+98h] [rbp-40h]
  int v6; // [rsp+9Ch] [rbp-3Ch]
  int v7; // [rsp+A0h] [rbp-38h]
  int v8; // [rsp+A4h] [rbp-34h]

  s_GetScaledTileMetrics((CLauncherSettings *)2, a1, a2, 0, 0, 1, (__int64)v4);
  LODWORD(v3) = v7 - v5;
  HIDWORD(v3) = v8 - v6;
  return v3;
}
