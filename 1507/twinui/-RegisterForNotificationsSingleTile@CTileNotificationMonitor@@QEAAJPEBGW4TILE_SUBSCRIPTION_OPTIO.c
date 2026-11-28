/*
 * XREFs of ?RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032EC00
 * Callers:
 *     ?ClearBadge@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180326C10 (-ClearBadge@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?EnableNotificationsForApplication@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180326FA0 (-EnableNotificationsForApplication@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?UpdateTileForTickle@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180328890 (-UpdateTileForTickle@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z @ 0x18032D7F0 (-OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z.c)
 *     ?OnNotificationArrival@CTileNotificationMonitor@@UEAAJPEBGIW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@@Z @ 0x18032DC10 (-OnNotificationArrival@CTileNotificationMonitor@@UEAAJPEBGIW4__MIDL___MIDL_itf_wpnplatform_0000_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?TileDeliveryTypeFromSubscriptionOptions@TileUtils@@YA?AW4TileDeliveryType@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180324124 (-TileDeliveryTypeFromSubscriptionOptions@TileUtils@@YA-AW4TileDeliveryType@@W4TILE_SUBSCRIPTION_.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ??1CAppListEnumerator@@QEAA@XZ @ 0x18032CC38 (--1CAppListEnumerator@@QEAA@XZ.c)
 *     ?ProcessTileItem@CAppListEnumerator@@QEAAJPEBGV?$ComPtr@UITileItem@@@WRL@Microsoft@@PEAUtagTILE_NOTIFICATION_REQUEST@@@Z @ 0x18032E5FC (-ProcessTileItem@CAppListEnumerator@@QEAAJPEBGV-$ComPtr@UITileItem@@@WRL@Microsoft@@PEAUtagTILE_.c)
 *     ?_EnsureTileNotifications@CTileNotificationMonitor@@AEAAJXZ @ 0x18032FBC0 (-_EnsureTileNotifications@CTileNotificationMonitor@@AEAAJXZ.c)
 *     s_TileSupportsNotifications @ 0x180330EAC (s_TileSupportsNotifications.c)
 */

__int64 __fastcall CTileNotificationMonitor::RegisterForNotificationsSingleTile(
        __int64 a1,
        const WCHAR *a2,
        unsigned int a3)
{
  int ItemFromString; // edi
  unsigned int v7; // eax
  struct ITileItem *v8; // rbx
  unsigned int v9; // r15d
  struct ITileItem *v11; // [rsp+20h] [rbp-69h] BYREF
  struct ITileItem *v12; // [rsp+28h] [rbp-61h] BYREF
  _QWORD v13[8]; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v14; // [rsp+70h] [rbp-19h]
  int v15; // [rsp+74h] [rbp-15h]
  _BYTE v16[40]; // [rsp+80h] [rbp-9h] BYREF

  ItemFromString = CTileNotificationMonitor::_EnsureTileNotifications((CTileNotificationMonitor *)a1);
  if ( ItemFromString >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    ItemFromString = CTileSubscriptionMap::GetItemFromString(*(CTileSubscriptionMap **)(a1 + 40), a2, &v11);
    if ( ItemFromString >= 0 )
    {
      v7 = TileUtils::TileDeliveryTypeFromSubscriptionOptions(a3);
      v8 = v11;
      v9 = v7;
      if ( (unsigned __int8)s_TileSupportsNotifications(v11, v7) )
      {
        memset(v13, 0, sizeof(v13));
        v15 = 0;
        v14 = v9;
        memset_0(v16, 0, sizeof(v16));
        v12 = v8;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
        ItemFromString = CAppListEnumerator::ProcessTileItem((__int64)v13, (__int64)a2, (__int64 *)&v12, (__int64)v16);
        if ( ItemFromString >= 0 )
          ItemFromString = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _BYTE *))(**(_QWORD **)(a1 + 48) + 48LL))(
                             *(_QWORD *)(a1 + 48),
                             a3,
                             1LL,
                             v16);
        CAppListEnumerator::~CAppListEnumerator((CAppListEnumerator *)v13);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  return (unsigned int)ItemFromString;
}
