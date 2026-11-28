/*
 * XREFs of ?_PublishData@CLogoImageLoadSink@@AEAAJPEAUISharedBitmap@@@Z @ 0x180334A90
 * Callers:
 *     ?OnLoadFailure@CLogoImageLoadSink@@UEAAJJ@Z @ 0x180334990 (-OnLoadFailure@CLogoImageLoadSink@@UEAAJJ@Z.c)
 *     ?OnLoadSuccess@CLogoImageLoadSink@@UEAAJPEAUISharedBitmap@@@Z @ 0x180334A00 (-OnLoadSuccess@CLogoImageLoadSink@@UEAAJPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C (--0-$PublishFunctor@UITileItem@@@@QEAA@V-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z.c)
 *     ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4 (--R-$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CLogoImageLoadSink::_PublishData(CLogoImageLoadSink *this, struct ISharedBitmap *a2)
{
  int ItemFromString; // esi
  struct ITileItem *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rax
  volatile int *v8; // rdx
  __int64 (__fastcall *v9)(__int64, volatile int *); // rdi
  __int64 v11[2]; // [rsp+20h] [rbp-10h] BYREF
  int v12; // [rsp+60h] [rbp+30h] BYREF
  struct ITileItem *v13; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(
                     *((CTileSubscriptionMap **)this + 3),
                     *((const WCHAR **)this + 4),
                     &v13);
  if ( ItemFromString >= 0 )
  {
    v5 = v13;
    ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)v13 + 144LL))(v13, &v12);
    if ( ItemFromString >= 0
      && v12 == *((_DWORD *)this + 14)
      && (*(unsigned int (__fastcall **)(struct ITileItem *))(*(_QWORD *)v5 + 688LL))(v5) == *((_DWORD *)this + 15)
      && (*(unsigned int (__fastcall **)(struct ITileItem *))(*(_QWORD *)v5 + 696LL))(v5) == *((_DWORD *)this + 16) )
    {
      v7 = *(_QWORD *)v5;
      if ( a2 )
      {
        ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, struct ISharedBitmap *))(v7 + 224))(v5, a2);
        (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v5 + 240LL))(v5, 0LL);
      }
      else
      {
        LOBYTE(v6) = 1;
        (*(void (__fastcall **)(struct ITileItem *, __int64))(v7 + 240))(v5, v6);
      }
      if ( ItemFromString >= 0 )
      {
        v14 = *((_QWORD *)this + 2);
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
        PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(v11, &v14);
        ItemFromString = PublishFunctor<ITileItem>::operator()(v11, (__int64)v5);
        if ( v11[0] )
        {
          v9 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v11[0] + 16LL);
          if ( v9 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              v11[0],
              v8);
          else
            ((void (__fastcall *)(__int64))v9)(v11[0]);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)ItemFromString;
}
