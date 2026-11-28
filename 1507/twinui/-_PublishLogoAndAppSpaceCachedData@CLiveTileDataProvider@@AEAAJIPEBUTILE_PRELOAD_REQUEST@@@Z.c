/*
 * XREFs of ?_PublishLogoAndAppSpaceCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z @ 0x18032B050
 * Callers:
 *     ?_StartCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032B4F4 (-_StartCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C (--0-$PublishFunctor@UITileItem@@@@QEAA@V-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z.c)
 *     ??1RequestLogoFunctor@@QEAA@XZ @ 0x180326828 (--1RequestLogoFunctor@@QEAA@XZ.c)
 *     ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4 (--R-$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z.c)
 *     ?_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x180329CF8 (-_DetermineAvailableStartViewCachedData@CLiveTileDataProvider@@AEAAXPEBGPEAUITileItem@@W4PUBLISH.c)
 *     ?_DoesTileNeedLogo@CLiveTileDataProvider@@CA_NPEAUITileItem@@@Z @ 0x18032A14C (-_DoesTileNeedLogo@CLiveTileDataProvider@@CA_NPEAUITileItem@@@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ??0RequestLogoFunctor@@QEAA@PEAUITileRenderingDataSink@@PEAVCTileSubscriptionMap@@PEAUITileDataQueue@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_NHW4TILE_THEME_SELECTOR@@@Z @ 0x180334358 (--0RequestLogoFunctor@@QEAA@PEAUITileRenderingDataSink@@PEAVCTileSubscriptionMap@@PEAUITileDataQ.c)
 *     ??RRequestLogoFunctor@@QEAAJPEAUITileItem@@@Z @ 0x18033472C (--RRequestLogoFunctor@@QEAAJPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::_PublishLogoAndAppSpaceCachedData(
        CLiveTileDataProvider *this,
        unsigned int a2,
        const struct TILE_PRELOAD_REQUEST *a3)
{
  volatile int *v6; // rdx
  __int64 v7; // r15
  struct ITileItem *v8; // rbx
  const unsigned __int16 *v9; // rdx
  char v10; // di
  volatile int *v11; // rdx
  __int64 (__fastcall *v12)(__int64, volatile int *); // rdi
  char v14; // [rsp+30h] [rbp-50h]
  _BYTE v15[48]; // [rsp+50h] [rbp-30h] BYREF
  struct ITileItem *v16; // [rsp+B0h] [rbp+30h] BYREF
  int v17; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+48h] BYREF

  v16 = (struct ITileItem *)*((_QWORD *)this + 7);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
  PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(&v18, (__int64 *)&v16);
  v14 = *((_BYTE *)this + 112);
  RequestLogoFunctor::RequestLogoFunctor(
    v15,
    *((_QWORD *)this + 7),
    *((_QWORD *)this + 9),
    *((_QWORD *)this + 8),
    *((_DWORD *)this + 9),
    *((_DWORD *)this + 27),
    v14);
  if ( a2 )
  {
    v7 = a2;
    do
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      if ( (int)CTileSubscriptionMap::GetItemFromString(
                  *((CTileSubscriptionMap **)this + 9),
                  *(const unsigned __int16 **)a3,
                  &v16) >= 0 )
      {
        v8 = v16;
        v9 = *(const unsigned __int16 **)a3;
        v17 = 0;
        CLiveTileDataProvider::_DetermineAvailableStartViewCachedData(this, v9, v16, 6u, &v17);
        v10 = v17;
        if ( v17 )
          PublishFunctor<ITileItem>::operator()(&v18, (__int64)v8);
        if ( (v10 & 2) == 0
          && !(*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v8 + 504LL))(v8)
          && CLiveTileDataProvider::_DoesTileNeedLogo(v8) )
        {
          RequestLogoFunctor::operator()(v15, v8);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      a3 = (const struct TILE_PRELOAD_REQUEST *)((char *)a3 + 8);
      --v7;
    }
    while ( v7 );
  }
  RequestLogoFunctor::~RequestLogoFunctor((RequestLogoFunctor *)v15, v6);
  if ( v18 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v18 + 16LL);
    if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v18,
        v11);
    else
      ((void (__fastcall *)(__int64))v12)(v18);
  }
  return 0LL;
}
