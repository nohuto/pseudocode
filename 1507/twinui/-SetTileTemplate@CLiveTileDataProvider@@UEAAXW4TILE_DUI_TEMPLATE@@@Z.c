/*
 * XREFs of ?SetTileTemplate@CLiveTileDataProvider@@UEAAXW4TILE_DUI_TEMPLATE@@@Z @ 0x180327D20
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearAll@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z @ 0x180112B28 (-ClearAll@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z.c)
 *     ?_AdjustScaleFactorForView@CLiveTileDataProvider@@AEBA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x180112D54 (-_AdjustScaleFactorForView@CLiveTileDataProvider@@AEBA-AW4DEVICE_SCALE_FACTOR@@W42@@Z.c)
 *     ?_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112D74 (-_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ @ 0x18032A1CC (-_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ.c)
 *     ?ReRequestNotificationsForAllTiles@CTileNotificationMonitor@@QEAAJXZ @ 0x18032EB1C (-ReRequestNotificationsForAllTiles@CTileNotificationMonitor@@QEAAJXZ.c)
 *     ?_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z @ 0x180330970 (-_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z.c)
 */

void __fastcall CLiveTileDataProvider::SetTileTemplate(__int64 a1, enum DEVICE_SCALE_FACTOR a2)
{
  CLiveTileDataProvider *v3; // rbp
  __int64 v4; // r8
  __int64 v5; // rdi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 88) != a2 )
  {
    v3 = (CLiveTileDataProvider *)(a1 - 16);
    *(_DWORD *)(a1 + 88) = a2;
    *(_DWORD *)(a1 - 16 + 36) = CLiveTileDataProvider::_AdjustScaleFactorForView((CLiveTileDataProvider *)(a1 - 16), a2);
    if ( *(_DWORD *)(a1 + 88) != 2
      && *(_DWORD *)(*(_QWORD *)(a1 + 56) + 16LL)
      && (int)CLiveTileDataProvider::_EnsureNotificationMonitor(v3) >= 0 )
    {
      LOBYTE(v4) = 1;
      CTileNotificationMonitor::_RegisterForNotifications(*(_QWORD *)(a1 + 64), 0LL, v4);
    }
    CTileSubscriptionMap::ClearAll(
      *(CTileSubscriptionMap **)(a1 + 56),
      *(struct ITileRenderingDataSink **)(a1 + 40),
      *(struct ITileDataQueue **)(a1 + 48));
    if ( (unsigned int)(*(_DWORD *)(a1 + 88) - 4) <= 1 && CLiveTileDataProvider::_ShouldUseCache(v3) )
    {
      v5 = *(_QWORD *)(a1 + 48);
      v6 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, __int64 *, CLiveTileDataProvider *, int))(*(_QWORD *)v5 + 24LL))(
        v5,
        0LL,
        &v6,
        v3,
        3);
    }
    if ( *(_DWORD *)(a1 + 88) == 2
      && *(_DWORD *)(*(_QWORD *)(a1 + 56) + 16LL)
      && (int)CLiveTileDataProvider::_EnsureNotificationMonitor(v3) >= 0 )
    {
      CTileNotificationMonitor::_RegisterForNotifications(*(_QWORD *)(a1 + 64), 7LL, 0LL);
      CTileNotificationMonitor::ReRequestNotificationsForAllTiles(*(CTileNotificationMonitor **)(a1 + 64));
    }
  }
}
