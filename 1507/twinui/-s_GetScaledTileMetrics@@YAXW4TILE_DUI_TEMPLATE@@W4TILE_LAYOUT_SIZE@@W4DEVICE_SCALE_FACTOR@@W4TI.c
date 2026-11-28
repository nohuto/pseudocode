/*
 * XREFs of ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC
 * Callers:
 *     ?Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x1800FFAA0 (-Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE.c)
 *     ?Paint@CGridTower@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1802EB2A0 (-Paint@CGridTower@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?Initialize@CTileCacheStartView@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x18031B620 (-Initialize@CTileCacheStartView@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_.c)
 *     ?Initialize@CTileCacheTickle@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x18031B9C0 (-Initialize@CTileCacheTickle@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CAC.c)
 *     ?_LogoCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032A61C (-_LogoCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@KPEAUIStream@@PEAPEAUITileRenderingData@@@Z @ 0x18032C140 (-CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLA.c)
 *     ?GetScaledAppSpaceSize@@YA?AUtagSIZE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x180343AB8 (-GetScaledAppSpaceSize@@YA-AUtagSIZE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_GetTileMetrics@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_METRICS@@@Z @ 0x18034C8D8 (-_GetTileMetrics@CTileElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUTILE_MET.c)
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 *     ?_GetScaledTileMetricsForZoomTile@CZoomTileElement@@AEAAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_NPEAUTILE_METRICS@@@Z @ 0x180362FE0 (-_GetScaledTileMetricsForZoomTile@CZoomTileElement@@AEAAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE.c)
 *     ?UpdateAtlasHints@CTileController@@UEAAJHH@Z @ 0x180590270 (-UpdateAtlasHints@CTileController@@UEAAJHH@Z.c)
 * Callees:
 *     s_GetTileMetrics @ 0x1800602D8 (s_GetTileMetrics.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18011234C (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x180112628 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ?GetScaledFocusPaddingSize@@YAIW4TILE_DUI_TEMPLATE@@IW4TILE_ZOOM_LEVEL@@@Z @ 0x18011525C (-GetScaledFocusPaddingSize@@YAIW4TILE_DUI_TEMPLATE@@IW4TILE_ZOOM_LEVEL@@@Z.c)
 *     s_GetDesktopFriendlySizeForLogo @ 0x18012E3F4 (s_GetDesktopFriendlySizeForLogo.c)
 */

_OWORD *__fastcall s_GetScaledTileMetrics(
        CLauncherSettings *a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        char a6,
        __int64 a7)
{
  unsigned int v9; // ebx
  char *TileMetrics; // rax
  unsigned int v11; // r14d
  unsigned int v12; // r15d
  int v13; // eax
  _DWORD *v14; // rsi
  _OWORD *result; // rax
  int v16; // r11d
  int v17; // r13d
  unsigned int v18; // edx
  int v19; // r11d
  int v20; // r10d
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  __int128 v24; // [rsp+30h] [rbp-20h] BYREF
  int v25; // [rsp+40h] [rbp-10h] BYREF
  int v26; // [rsp+44h] [rbp-Ch]
  unsigned int v27; // [rsp+48h] [rbp-8h]
  int v28; // [rsp+4Ch] [rbp-4h]

  v27 = a4;
  v28 = a2;
  v9 = (unsigned int)a1;
  TileMetrics = s_GetTileMetrics(a1, a2, a4, a6);
  *(_OWORD *)a7 = *(_OWORD *)TileMetrics;
  *(_OWORD *)(a7 + 16) = *((_OWORD *)TileMetrics + 1);
  *(_OWORD *)(a7 + 32) = *((_OWORD *)TileMetrics + 2);
  *(_OWORD *)(a7 + 48) = *((_OWORD *)TileMetrics + 3);
  *(_OWORD *)(a7 + 64) = *((_OWORD *)TileMetrics + 4);
  *(_OWORD *)(a7 + 80) = *((_OWORD *)TileMetrics + 5);
  *(_OWORD *)(a7 + 96) = *((_OWORD *)TileMetrics + 6);
  *(_OWORD *)(a7 + 112) = *((_OWORD *)TileMetrics + 7);
  if ( a5 )
  {
    v11 = 1;
    v12 = 1;
  }
  else
  {
    v11 = a3;
    v12 = 100;
  }
  *(_QWORD *)a7 = *(_QWORD *)Geometry::CSize::MulDiv((int *)&v24, (int *)a7, v11, v12);
  if ( v9 - 4 <= 1 || v9 - 1 <= 1 )
  {
    v13 = 2 * GetScaledFocusPaddingSize(v9, a3, a4);
    *(_DWORD *)a7 += v13;
    *(_DWORD *)(a7 + 4) += v13;
  }
  v14 = (_DWORD *)(a7 + 24);
  *(_OWORD *)(a7 + 8) = *(_OWORD *)Geometry::CRect::MulDiv(&v24, a7 + 8, v11, v12);
  *(_OWORD *)(a7 + 24) = *(_OWORD *)Geometry::CRect::MulDiv(&v24, a7 + 24, v11, v12);
  if ( v9 == 4 || v9 == 1 )
  {
    v16 = *(_DWORD *)(a7 + 32) - *(_DWORD *)(a7 + 24);
    v17 = *(_DWORD *)(a7 + 36) - *(_DWORD *)(a7 + 28);
    v25 = 0;
    v26 = 0;
    *(_QWORD *)&v24 = __PAIR64__(v17, v16);
    s_GetDesktopFriendlySizeForLogo(v9, v28, a3, (unsigned int)&v24, (__int64)&v25);
    if ( v9 != 1 || v27 || v18 > 1 )
    {
      v20 = *v14 + v19 / 2;
      DWORD1(v24) = *(_DWORD *)(a7 + 28) + v17 / 2 - v26 / 2;
      LODWORD(v24) = v20 - v25 / 2;
      DWORD2(v24) = v24 + v25;
      v21 = DWORD1(v24) + v26;
    }
    else
    {
      v22 = MulDiv(-15, v11, v12) + (*(_DWORD *)(a7 + 12) + *(_DWORD *)(a7 + 20)) / 2 - v26 / 2;
      v23 = (*(_DWORD *)(a7 + 8) + *(_DWORD *)(a7 + 16)) / 2;
      DWORD1(v24) = v22;
      LODWORD(v24) = v23 - v25 / 2;
      DWORD2(v24) = v24 + v25;
      v21 = v22 + v26;
    }
    HIDWORD(v24) = v21;
    *(_OWORD *)v14 = v24;
  }
  *(_OWORD *)(a7 + 40) = *(_OWORD *)Geometry::CRect::MulDiv(&v24, a7 + 40, v11, v12);
  *(_OWORD *)(a7 + 56) = *(_OWORD *)Geometry::CRect::MulDiv(&v24, a7 + 56, v11, v12);
  *(_OWORD *)(a7 + 72) = *(_OWORD *)Geometry::CRect::MulDiv(&v24, a7 + 72, v11, v12);
  *(_QWORD *)(a7 + 88) = *(_QWORD *)Geometry::CSize::MulDiv((int *)&v24, (int *)(a7 + 88), v11, v12);
  *(_OWORD *)(a7 + 96) = *(_OWORD *)Geometry::CRect::MulDiv(&v24, a7 + 96, v11, v12);
  result = (_OWORD *)Geometry::CRect::MulDiv(&v24, a7 + 112, v11, v12);
  *(_OWORD *)(a7 + 112) = *result;
  return result;
}
