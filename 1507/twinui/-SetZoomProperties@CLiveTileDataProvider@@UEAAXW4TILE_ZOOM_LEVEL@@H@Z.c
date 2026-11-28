/*
 * XREFs of ?SetZoomProperties@CLiveTileDataProvider@@UEAAXW4TILE_ZOOM_LEVEL@@H@Z @ 0x180327E30
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearAll@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z @ 0x180112B28 (-ClearAll@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z.c)
 *     ?_AdjustScaleFactorForView@CLiveTileDataProvider@@AEBA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x180112D54 (-_AdjustScaleFactorForView@CLiveTileDataProvider@@AEBA-AW4DEVICE_SCALE_FACTOR@@W42@@Z.c)
 *     ?RegisterForNotifications@CLiveTileDataProvider@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180327940 (-RegisterForNotifications@CLiveTileDataProvider@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@@Z.c)
 *     ?_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ @ 0x18032A1CC (-_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ.c)
 *     ?_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z @ 0x180330970 (-_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z.c)
 */

void __fastcall CLiveTileDataProvider::SetZoomProperties(__int64 a1, enum DEVICE_SCALE_FACTOR a2, int a3)
{
  __int64 v5; // r8

  *(_BYTE *)(a1 + 96) = a3 != 0;
  if ( *(_DWORD *)(a1 + 92) != a2 )
  {
    *(_DWORD *)(a1 + 92) = a2;
    *(_DWORD *)(a1 + 20) = CLiveTileDataProvider::_AdjustScaleFactorForView((CLiveTileDataProvider *)(a1 - 16), a2);
    if ( a2 )
    {
      if ( (int)CLiveTileDataProvider::_EnsureNotificationMonitor((CLiveTileDataProvider *)(a1 - 16)) >= 0 )
      {
        LOBYTE(v5) = 1;
        CTileNotificationMonitor::_RegisterForNotifications(*(_QWORD *)(a1 + 64), 0LL, v5);
      }
    }
    else
    {
      CLiveTileDataProvider::RegisterForNotifications(a1 - 8, *(_DWORD *)(a1 + 16));
    }
    CTileSubscriptionMap::ClearAll(
      *(CTileSubscriptionMap **)(a1 + 56),
      *(struct ITileRenderingDataSink **)(a1 + 40),
      *(struct ITileDataQueue **)(a1 + 48));
  }
}
