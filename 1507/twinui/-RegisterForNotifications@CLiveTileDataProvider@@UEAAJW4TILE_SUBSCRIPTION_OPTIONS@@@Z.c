/*
 * XREFs of ?RegisterForNotifications@CLiveTileDataProvider@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180327940
 * Callers:
 *     ?SetZoomProperties@CLiveTileDataProvider@@UEAAXW4TILE_ZOOM_LEVEL@@H@Z @ 0x180327E30 (-SetZoomProperties@CLiveTileDataProvider@@UEAAXW4TILE_ZOOM_LEVEL@@H@Z.c)
 *     ?_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032AC28 (-_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 * Callees:
 *     ?_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112D74 (-_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ.c)
 *     ?_IsStartView@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112DE4 (-_IsStartView@CLiveTileDataProvider@@AEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ @ 0x18032A1CC (-_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ.c)
 *     ?_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z @ 0x180330970 (-_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::RegisterForNotifications(__int64 a1, unsigned int a2)
{
  CLiveTileDataProvider *v2; // rbx
  unsigned int v5; // esi
  CLiveTileDataProvider *v6; // rcx

  v2 = (CLiveTileDataProvider *)(a1 - 8);
  *(_DWORD *)(a1 + 24) = a2;
  v5 = 0;
  if ( CLiveTileDataProvider::_ShouldUseCache((CLiveTileDataProvider *)(a1 - 8))
    && CLiveTileDataProvider::_IsStartView(v2)
    && (int)CLiveTileDataProvider::_EnsureNotificationMonitor(v6) >= 0
    && !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 32LL))(*(_QWORD *)(a1 + 56)) )
  {
    return (unsigned int)CTileNotificationMonitor::_RegisterForNotifications(*(_QWORD *)(a1 + 72), a2, 0LL);
  }
  return v5;
}
