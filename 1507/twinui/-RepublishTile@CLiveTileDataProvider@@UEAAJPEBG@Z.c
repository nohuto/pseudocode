/*
 * XREFs of ?RepublishTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C (--0-$PublishFunctor@UITileItem@@@@QEAA@V-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z.c)
 *     ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4 (--R-$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::RepublishTile(CTileSubscriptionMap **this, const unsigned __int16 *a2)
{
  int ItemFromString; // esi
  volatile int *v5; // rdx
  __int64 (__fastcall *v6)(__int64, volatile int *); // rdi
  struct ITileItem *v8; // [rsp+40h] [rbp+8h] BYREF
  CTileSubscriptionMap *v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(this[8], a2, &v8);
  if ( ItemFromString >= 0 )
  {
    v9 = this[6];
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v9);
    PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(&v10, (__int64 *)&v9);
    ItemFromString = PublishFunctor<ITileItem>::operator()(&v10, (__int64)v8);
    if ( v10 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v10 + 16LL);
      if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v10,
          v5);
      else
        ((void (__fastcall *)(__int64))v6)(v10);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)ItemFromString;
}
