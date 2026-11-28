/*
 * XREFs of ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C
 * Callers:
 *     ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60 (-SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRendering.c)
 *     ?ClearBadge@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180326C10 (-ClearBadge@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?PurgeTileNotifications@CLiveTileDataProvider@@UEAAJXZ @ 0x1803276C0 (-PurgeTileNotifications@CLiveTileDataProvider@@UEAAJXZ.c)
 *     ?RepublishTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327C60 (-RepublishTile@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?UpdateTileForTickleResult@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180328A90 (-UpdateTileForTickleResult@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?ZoomLogoScaleResult@CLiveTileDataProvider@@UEAAJIPEAUZOOM_LOGO_SCALE_REQUEST@@@Z @ 0x180328E00 (-ZoomLogoScaleResult@CLiveTileDataProvider@@UEAAJIPEAUZOOM_LOGO_SCALE_REQUEST@@@Z.c)
 *     ?_LogoCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032A61C (-_LogoCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?_PublishAllStartViewCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH_FLAGS@@@Z @ 0x18032ADB8 (-_PublishAllStartViewCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH.c)
 *     ?_PublishDefaultCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z @ 0x18032AF38 (-_PublishDefaultCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?_PublishLogoAndAppSpaceCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z @ 0x18032B050 (-_PublishLogoAndAppSpaceCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?_PublishPagedInLogoCacheData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH_FLAGS@@@Z @ 0x18032B1D4 (-_PublishPagedInLogoCacheData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH_F.c)
 *     ?OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z @ 0x18032D7F0 (-OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z.c)
 *     ?_ClearBadgeNotifications@CTileNotificationMonitor@@AEAAJPEBG@Z @ 0x18032F6DC (-_ClearBadgeNotifications@CTileNotificationMonitor@@AEAAJPEBG@Z.c)
 *     ?_ProcessBadgeNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@PEAUIStream@@@Z @ 0x1803302A0 (-_ProcessBadgeNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@PEAUIStream@@@Z.c)
 *     ?_PublishData@CLogoImageLoadSink@@AEAAJPEAUISharedBitmap@@@Z @ 0x180334A90 (-_PublishData@CLogoImageLoadSink@@AEAAJPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(__int64 *a1, __int64 *a2)
{
  volatile int *v4; // rdx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, volatile int *); // rsi

  *a1 = *a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1);
  v5 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v5 + 16LL);
    if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v5,
        v4);
    else
      ((void (__fastcall *)(__int64))v6)(v5);
  }
  return a1;
}
