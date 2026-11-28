/*
 * XREFs of ?SetResourceSelectors@CLiveTileDataProvider@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x180112E10
 * Callers:
 *     ?SetTileResourceSelectors@CTileModel@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x1801137C0 (-SetTileResourceSelectors@CTileModel@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?ClearAll@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z @ 0x180112B28 (-ClearAll@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z.c)
 *     ?_AdjustScaleFactorForView@CLiveTileDataProvider@@AEBA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x180112D54 (-_AdjustScaleFactorForView@CLiveTileDataProvider@@AEBA-AW4DEVICE_SCALE_FACTOR@@W42@@Z.c)
 *     ?s_CreateInstance@CTileCacheManager@@SAJ_NW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAPEAUITileCacheManager@@@Z @ 0x18012F1C4 (-s_CreateInstance@CTileCacheManager@@SAJ_NW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAPEAUI.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CLiveTileDataProvider::SetResourceSelectors(__int64 a1, enum DEVICE_SCALE_FACTOR a2, int a3)
{
  char v5; // di
  int v6; // esi
  __int64 v7; // rcx
  int ScaleFactorForPart; // r14d
  __int64 v9; // rcx
  int v10; // eax
  struct ITileDataQueue *v11; // r8
  struct ITileRenderingDataSink *v12; // rdx
  CTileSubscriptionMap *v13; // rcx
  bool v14; // si
  __int64 v15; // rcx
  __int64 v16; // rcx

  v5 = 1;
  v6 = CLiveTileDataProvider::_AdjustScaleFactorForView((CLiveTileDataProvider *)(a1 - 8), a2);
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v7, 1);
  v10 = CLauncherSettings::GetScaleFactorForPart(v9, 3);
  if ( !*(_QWORD *)(a1 + 80)
    || *(_DWORD *)(a1 + 28) != v6
    || *(_DWORD *)(a1 + 32) != ScaleFactorForPart
    || *(_DWORD *)(a1 + 36) != v10
    || *(_DWORD *)(a1 + 40) != a3 )
  {
    v11 = *(struct ITileDataQueue **)(a1 + 56);
    v12 = *(struct ITileRenderingDataSink **)(a1 + 48);
    v13 = *(CTileSubscriptionMap **)(a1 + 64);
    *(_DWORD *)(a1 + 28) = v6;
    *(_DWORD *)(a1 + 32) = ScaleFactorForPart;
    *(_DWORD *)(a1 + 36) = v10;
    *(_DWORD *)(a1 + 40) = a3;
    CTileSubscriptionMap::ClearAll(v13, v12, v11);
    v14 = *(_DWORD *)(a1 + 108) == 1 && IsStartMenuEnabled();
    if ( *(_DWORD *)(a1 + 108) || IsStartMenuEnabled() )
      v5 = 0;
    if ( v14 || v5 )
    {
      Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(a1 + 80);
      Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(a1 + 80);
      CTileCacheManager::s_CreateInstance(v15, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 40), a1 + 80);
    }
    v16 = *(_QWORD *)(a1 + 72);
    if ( v16 )
    {
      *(_DWORD *)(v16 + 72) = *(_DWORD *)(a1 + 32);
      *(_DWORD *)(v16 + 76) = a3;
    }
  }
  return 0LL;
}
