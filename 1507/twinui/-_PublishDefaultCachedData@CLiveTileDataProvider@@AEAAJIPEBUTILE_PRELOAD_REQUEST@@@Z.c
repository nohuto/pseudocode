/*
 * XREFs of ?_PublishDefaultCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z @ 0x18032AF38
 * Callers:
 *     ?CachePreLoadResult@CLiveTileDataProvider@@UEAAJIPEAUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@@@Z @ 0x180326AE0 (-CachePreLoadResult@CLiveTileDataProvider@@UEAAJIPEAUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C (--0-$PublishFunctor@UITileItem@@@@QEAA@V-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z.c)
 *     ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4 (--R-$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z.c)
 *     ?_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329CF8 (-_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH.c)
 *     ?_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ @ 0x18032A1CC (-_EnsureNotificationMonitor@CLiveTileDataProvider@@AEAAJXZ.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?LoadDefaultAppSpaceIfAppropriate@CTileNotificationMonitor@@QEAAJPEBGPEAUITileItem@@_N@Z @ 0x18032D328 (-LoadDefaultAppSpaceIfAppropriate@CTileNotificationMonitor@@QEAAJPEBGPEAUITileItem@@_N@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::_PublishDefaultCachedData(
        CLiveTileDataProvider *this,
        unsigned int a2,
        const struct TILE_PRELOAD_REQUEST *a3)
{
  volatile int *v6; // rdx
  __int64 v7; // r14
  struct ITileItem *v8; // rbx
  const unsigned __int16 *v9; // rdx
  __int64 (__fastcall *v10)(__int64, volatile int *); // rdi
  struct ITileItem *v12; // [rsp+60h] [rbp+30h] BYREF
  int v13; // [rsp+68h] [rbp+38h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  v12 = (struct ITileItem *)*((_QWORD *)this + 7);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
  PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(&v14, (__int64 *)&v12);
  if ( a2 )
  {
    v7 = a2;
    do
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      if ( (int)CTileSubscriptionMap::GetItemFromString(
                  *((CTileSubscriptionMap **)this + 9),
                  *(const unsigned __int16 **)a3,
                  &v12) >= 0 )
      {
        v8 = v12;
        v9 = *(const unsigned __int16 **)a3;
        v13 = 0;
        CLiveTileDataProvider::_DetermineAvailableStartViewCachedData(this, v9, v12, 8u, &v13);
        if ( (v13 & 8) != 0 )
        {
          PublishFunctor<ITileItem>::operator()(&v14, (__int64)v8);
        }
        else if ( (int)CLiveTileDataProvider::_EnsureNotificationMonitor(this) >= 0 )
        {
          CTileNotificationMonitor::LoadDefaultAppSpaceIfAppropriate(
            *((CTileNotificationMonitor **)this + 10),
            *(const unsigned __int16 **)a3,
            v8,
            0);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      a3 = (const struct TILE_PRELOAD_REQUEST *)((char *)a3 + 8);
      --v7;
    }
    while ( v7 );
  }
  if ( v14 )
  {
    v10 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v14 + 16LL);
    if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v14,
        v6);
    else
      ((void (__fastcall *)(__int64))v10)(v14);
  }
  return 0LL;
}
