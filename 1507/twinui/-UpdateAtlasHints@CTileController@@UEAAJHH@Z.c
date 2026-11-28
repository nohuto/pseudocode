/*
 * XREFs of ?UpdateAtlasHints@CTileController@@UEAAJHH@Z @ 0x180590270
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 *     ?MaxRowCountFromPixels@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x180118C28 (-MaxRowCountFromPixels@CTileLayoutMetrics@@QEBA-AUCTileLayoutSize1D@@H@Z.c)
 *     ?CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA?AV1@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180138098 (-CreateApplicationLayoutMetrics@CTileLayoutMetrics@@SA-AV1@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ceilf_0 @ 0x18014A1FE (ceilf_0.c)
 *     ?CalculateAtlasSize@@YA?AUtagSIZE@@PEAUtagRECT@@0PEAU1@@Z @ 0x1805784E4 (-CalculateAtlasSize@@YA-AUtagSIZE@@PEAUtagRECT@@0PEAU1@@Z.c)
 *     Template_qqqqqqqqqqqq @ 0x18059283C (Template_qqqqqqqqqqqq.c)
 */

__int64 __fastcall CTileController::UpdateAtlasHints(CTileController *this, int a2, int a3)
{
  unsigned int ScaleFactorForPart; // ebx
  __int64 v6; // rcx
  enum DEVICE_SCALE_FACTOR v7; // edi
  int *v8; // rax
  struct tagSIZE v9; // rax
  struct tagSIZE v11; // [rsp+70h] [rbp-90h] BYREF
  struct tagSIZE v12; // [rsp+78h] [rbp-88h] BYREF
  int v13[4]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v14[72]; // [rsp+90h] [rbp-70h] BYREF
  struct tagRECT v15; // [rsp+D8h] [rbp-28h]
  _BYTE v16[72]; // [rsp+110h] [rbp+10h] BYREF
  int v17; // [rsp+158h] [rbp+58h]
  int v18; // [rsp+15Ch] [rbp+5Ch]
  int v19; // [rsp+160h] [rbp+60h]
  int v20; // [rsp+164h] [rbp+64h]
  _DWORD v21[32]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v22[64]; // [rsp+210h] [rbp+110h] BYREF
  int v23; // [rsp+250h] [rbp+150h]
  struct tagRECT v24; // [rsp+2D0h] [rbp+1D0h] BYREF
  struct tagRECT v25; // [rsp+2E0h] [rbp+1E0h] BYREF
  int v26; // [rsp+2F0h] [rbp+1F0h] BYREF
  int v27; // [rsp+2F4h] [rbp+1F4h]
  int v28; // [rsp+2F8h] [rbp+1F8h]
  int v29; // [rsp+2FCh] [rbp+1FCh]

  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart((__int64)this, 0);
  v7 = (unsigned int)CLauncherSettings::GetScaleFactorForPart(v6, 1);
  s_GetScaledTileMetrics((CLauncherSettings *)2, 0, v7, 0, 0, 0, (__int64)v16);
  s_GetScaledTileMetrics((CLauncherSettings *)2, 1, v7, 0, 0, 0, (__int64)v14);
  s_GetScaledTileMetrics((CLauncherSettings *)5, 0, ScaleFactorForPart, 0, 0, 0, (__int64)v21);
  CTileLayoutMetrics::CreateApplicationLayoutMetrics((__int64)v22, v7);
  v25.left = 0;
  v25.top = 0;
  v26 = v17;
  v27 = v18;
  v28 = v19;
  v29 = v20;
  v24 = v15;
  v25.right = v21[0];
  v25.bottom = v21[1];
  v11.cx = (int)ceilf_0((float)a2 / (float)v15.right);
  v8 = CTileLayoutMetrics::MaxRowCountFromPixels((CTileLayoutMetrics *)v22, v13, a3);
  v11.cy = *v8 / v23;
  v9 = CalculateAtlasSize(&v24, &v25, &v11);
  v12 = v9;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qqqqqqqqqqqq(
      v9.cy,
      v28 - v26,
      v9.cx,
      v9.cy,
      v28 - v26,
      v29 - v27,
      LOBYTE(v24.right) - LOBYTE(v24.left),
      LOBYTE(v24.bottom) - LOBYTE(v24.top),
      LOBYTE(v25.right) - LOBYTE(v25.left),
      LOBYTE(v25.bottom) - LOBYTE(v25.top));
  return (unsigned int)SetAtlasingHints(&v12, &v26, &v24, &v25, 0LL, 0LL) == 0 ? 0x80004005 : 0;
}
