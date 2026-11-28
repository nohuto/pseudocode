/*
 * XREFs of ?_EnsureTileNotifications@CTileNotificationMonitor@@AEAAJXZ @ 0x18032FBC0
 * Callers:
 *     ?PauseTileNotificationsForApplication@CTileNotificationMonitor@@QEAAJPEBG@Z @ 0x18032E5AC (-PauseTileNotificationsForApplication@CTileNotificationMonitor@@QEAAJPEBG@Z.c)
 *     ?RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032EC00 (-RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIO.c)
 *     ?ResumeTileNotificationsForApplication@CTileNotificationMonitor@@QEAAJPEBG@Z @ 0x18032ED4C (-ResumeTileNotificationsForApplication@CTileNotificationMonitor@@QEAAJPEBG@Z.c)
 *     ?_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z @ 0x180330970 (-_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CreateTileNotifications @ 0x18033DD0C (CreateTileNotifications.c)
 */

__int64 __fastcall CTileNotificationMonitor::_EnsureTileNotifications(CTileNotificationMonitor *this)
{
  int TileNotifications; // esi
  _QWORD *v2; // rdi

  TileNotifications = 0;
  v2 = (_QWORD *)((char *)this + 48);
  if ( !*((_QWORD *)this + 6) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
    TileNotifications = CreateTileNotifications(v2);
    if ( TileNotifications >= 0 )
      (*(void (__fastcall **)(_QWORD, CTileNotificationMonitor *))(*(_QWORD *)*v2 + 24LL))(*v2, this);
  }
  return (unsigned int)TileNotifications;
}
