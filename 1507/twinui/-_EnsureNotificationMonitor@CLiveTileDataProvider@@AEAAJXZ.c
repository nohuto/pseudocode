/*
 * XREFs of ?_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ @ 0x18032A1CC
 * Callers:
 *     ?DisableNotificationsForApplication@CLiveTileDataProvider@@UEAAJPEBGH@Z @ 0x180326E40 (-DisableNotificationsForApplication@CLiveTileDataProvider@@UEAAJPEBGH@Z.c)
 *     ?EnableNotificationsForApplication@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180326FA0 (-EnableNotificationsForApplication@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?GetNextTickleNotificationState@CLiveTileDataProvider@@UEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_STATE@@@Z @ 0x1803273F0 (-GetNextTickleNotificationState@CLiveTileDataProvider@@UEAAJPEBGPEAW4TICKLE_NEXT_NOTIFICATION_ST.c)
 *     ?PreCacheDefaultTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327540 (-PreCacheDefaultTile@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?RegisterForNotifications@CLiveTileDataProvider@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180327940 (-RegisterForNotifications@CLiveTileDataProvider@@UEAAJW4TILE_SUBSCRIPTION_OPTIONS@@@Z.c)
 *     ?SetTileTemplate@CLiveTileDataProvider@@UEAAXW4TILE_DUI_TEMPLATE@@@Z @ 0x180327D20 (-SetTileTemplate@CLiveTileDataProvider@@UEAAXW4TILE_DUI_TEMPLATE@@@Z.c)
 *     ?SetZoomProperties@CLiveTileDataProvider@@UEAAXW4TILE_ZOOM_LEVEL@@H@Z @ 0x180327E30 (-SetZoomProperties@CLiveTileDataProvider@@UEAAXW4TILE_ZOOM_LEVEL@@H@Z.c)
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?_LoadLogoAndDefaultAppSpaceIfCacheNotUsed@CLiveTileDataProvider@@AEAAJPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileItem@@@Z @ 0x18032A538 (-_LoadLogoAndDefaultAppSpaceIfCacheNotUsed@CLiveTileDataProvider@@AEAAJPEBUTILE_SUBSCRIPTION_REQ.c)
 *     ?_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032AC28 (-_PostAppSpaceCachePreLoadResults@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?_PublishDefaultCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z @ 0x18032AF38 (-_PublishDefaultCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z.c)
 * Callees:
 *     ??$Make@VCTileNotificationMonitor@@PEAUITileRenderingDataSink@@PEAUITileDataQueue@@AEAW4DEVICE_SCALE_FACTOR@@AEAW4TILE_THEME_SELECTOR@@PEAVCTileSubscriptionMap@@QEAVCLiveTileDataProvider@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileNotificationMonitor@@@12@$$QEAPEAUITileRenderingDataSink@@$$QEAPEAUITileDataQueue@@AEAW4DEVICE_SCALE_FACTOR@@AEAW4TILE_THEME_SELECTOR@@$$QEAPEAVCTileSubscriptionMap@@$$QEBQEAVCLiveTileDataProvider@@@Z @ 0x1803264E8 (--$Make@VCTileNotificationMonitor@@PEAUITileRenderingDataSink@@PEAUITileDataQueue@@AEAW4DEVICE_S.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileNotificationSink@@U?$InterfaceList@UITileNotificationMonitor@@U?$InterfaceList@UIAppSpaceLoadSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803279E0 (-Release@-$RuntimeClass@U-$InterfaceList@UITileNotificationSink@@U-$InterfaceList@U_ea_1803279E0.c)
 */

__int64 __fastcall CLiveTileDataProvider::_EnsureNotificationMonitor(CLiveTileDataProvider *this)
{
  unsigned int v1; // ebx
  int *v4; // rsi
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // edx
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+30h] BYREF
  CLiveTileDataProvider *v13; // [rsp+88h] [rbp+38h] BYREF
  __int64 v14; // [rsp+90h] [rbp+40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 10) )
    return 0LL;
  v4 = (int *)((char *)this + 48);
  v14 = *((_QWORD *)this + 9);
  v15 = *((_QWORD *)this + 8);
  v11 = *((_QWORD *)this + 7);
  v13 = this;
  v5 = Microsoft::WRL::Details::Make<CTileNotificationMonitor,ITileRenderingDataSink *,ITileDataQueue *,enum DEVICE_SCALE_FACTOR &,enum TILE_THEME_SELECTOR &,CTileSubscriptionMap *,CLiveTileDataProvider * const>(
         &v12,
         &v11,
         &v15,
         (unsigned int *)this + 10,
         (_DWORD *)this + 12,
         &v14,
         &v13);
  v6 = 0LL;
  if ( &v13 != (CLiveTileDataProvider **)v5 )
  {
    v6 = (volatile int *)*v5;
    *v5 = 0LL;
  }
  v7 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = v6;
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileNotificationSink,Microsoft::WRL::Details::InterfaceList<ITileNotificationMonitor,Microsoft::WRL::Details::InterfaceList<IAppSpaceLoadSink,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v6);
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileNotificationSink,Microsoft::WRL::Details::InterfaceList<ITileNotificationMonitor,Microsoft::WRL::Details::InterfaceList<IAppSpaceLoadSink,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v8,
      v6);
  }
  v9 = *((_QWORD *)this + 10);
  if ( v9 )
  {
    v10 = *v4;
    *(_DWORD *)(v9 + 72) = *((_DWORD *)this + 10);
    *(_DWORD *)(v9 + 76) = v10;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
