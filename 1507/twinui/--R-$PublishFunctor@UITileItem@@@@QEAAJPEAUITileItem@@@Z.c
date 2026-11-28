/*
 * XREFs of ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4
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
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall PublishFunctor<ITileItem>::operator()(_QWORD *a1, __int64 a2)
{
  int v4; // r15d
  int v5; // eax
  __int64 v6; // rax
  int v7; // edi
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 176LL))(a2, &v10);
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*a1 + 24LL))(*a1, v10);
LABEL_5:
    v7 = v5;
    goto LABEL_9;
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
  if ( v6 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*a1 + 40LL))(*a1, v6, (unsigned int)v4);
    goto LABEL_5;
  }
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 168LL))(a2, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a1 + 48LL))(*a1, v9, 2147549183LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
LABEL_9:
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 848LL))(a2, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return (unsigned int)v7;
}
