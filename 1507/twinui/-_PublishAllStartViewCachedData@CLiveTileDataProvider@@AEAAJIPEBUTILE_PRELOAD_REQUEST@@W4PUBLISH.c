/*
 * XREFs of ?_PublishAllStartViewCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH_FLAGS@@@Z @ 0x18032ADB8
 * Callers:
 *     ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60 (-SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRendering.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C (--0-$PublishFunctor@UITileItem@@@@QEAA@V-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z.c)
 *     ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4 (--R-$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z.c)
 *     ?_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329CF8 (-_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH.c)
 *     ?_DoesTileNeedLogo@CLiveTileDataProvider@@CA_NPEAUITileItem@@@Z @ 0x18032A14C (-_DoesTileNeedLogo@CLiveTileDataProvider@@CA_NPEAUITileItem@@@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::_PublishAllStartViewCachedData(
        struct ITileItem **a1,
        unsigned int a2,
        const unsigned __int16 **a3,
        int a4)
{
  volatile int *v8; // rdx
  int ItemFromString; // r14d
  __int64 v10; // r15
  struct ITileItem *v11; // rbx
  const unsigned __int16 *v12; // rdx
  __int64 (__fastcall *v13)(__int64, volatile int *); // rdi
  __int64 v15[2]; // [rsp+30h] [rbp-10h] BYREF
  struct ITileItem *v16; // [rsp+80h] [rbp+40h] BYREF
  int v17; // [rsp+88h] [rbp+48h] BYREF

  v16 = a1[7];
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
  PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(v15, (__int64 *)&v16);
  ItemFromString = 0;
  if ( a2 )
  {
    v10 = a2;
    do
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      ItemFromString = CTileSubscriptionMap::GetItemFromString(a1[9], *a3, &v16);
      if ( ItemFromString >= 0 )
      {
        if ( (v11 = v16,
              v12 = *a3,
              v17 = 0,
              CLiveTileDataProvider::_DetermineAvailableStartViewCachedData(
                (CLiveTileDataProvider *)a1,
                v12,
                v16,
                a4 | 0x11F,
                &v17),
              v17)
          || !(*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v11 + 352LL))(v11)
          && !(*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v11 + 504LL))(v11)
          || !(*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v11 + 352LL))(v11)
          && !CLiveTileDataProvider::_DoesTileNeedLogo(v11) )
        {
          PublishFunctor<ITileItem>::operator()(v15, (__int64)v11);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      ++a3;
      --v10;
    }
    while ( v10 );
  }
  if ( v15[0] )
  {
    v13 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v15[0] + 16LL);
    if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v15[0],
        v8);
    else
      ((void (__fastcall *)(__int64))v13)(v15[0]);
  }
  return (unsigned int)ItemFromString;
}
