/*
 * XREFs of ?ZoomLogoScaleResult@CLiveTileDataProvider@@UEAAJIPEAUZOOM_LOGO_SCALE_REQUEST@@@Z @ 0x180328E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IUnknown_EndBulkDataUpdate@@YAXPEAUIUnknown@@@Z @ 0x180149EC4 (-IUnknown_EndBulkDataUpdate@@YAXPEAUIUnknown@@@Z.c)
 *     ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C (--0-$PublishFunctor@UITileItem@@@@QEAA@V-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z.c)
 *     ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4 (--R-$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?IUnknown_BeginBulkDataUpdate@@YAXW4BULK_DATA_UPDATE_TYPE@@PEAUIUnknown@@@Z @ 0x18057C974 (-IUnknown_BeginBulkDataUpdate@@YAXW4BULK_DATA_UPDATE_TYPE@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::ZoomLogoScaleResult(
        CLiveTileDataProvider *this,
        unsigned int a2,
        struct ZOOM_LOGO_SCALE_REQUEST *a3)
{
  __int64 v3; // rbx
  CEdgeUiInput *v6; // r14
  int ItemFromString; // r12d
  volatile int *v8; // rdx
  __int64 *v9; // r15
  __int64 v10; // r13
  struct ITileItem *v11; // rbx
  __int64 (__fastcall *v12)(__int64, volatile int *); // rdi
  volatile int *v13; // rdx
  CEdgeUiInput *v15; // [rsp+20h] [rbp-10h] BYREF
  __int64 v16; // [rsp+28h] [rbp-8h]
  struct ITileItem *v17; // [rsp+70h] [rbp+40h] BYREF
  __int64 v18; // [rsp+88h] [rbp+58h] BYREF

  v3 = a2;
  if ( a2 <= 1 )
    v6 = 0LL;
  else
    v6 = (CEdgeUiInput *)*((_QWORD *)this + 7);
  v15 = v6;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v15);
  IUnknown_BeginBulkDataUpdate(1LL, v6);
  ItemFromString = 0;
  if ( *((_DWORD *)this + 26) == 2 && *((_DWORD *)this + 27) )
  {
    v17 = (struct ITileItem *)*((_QWORD *)this + 7);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
    PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(&v18, (__int64 *)&v17);
    if ( (_DWORD)v3 )
    {
      v9 = (__int64 *)((char *)a3 + 8);
      v10 = v3;
      do
      {
        v17 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        ItemFromString = CTileSubscriptionMap::GetItemFromString(
                           *((CTileSubscriptionMap **)this + 9),
                           (const unsigned __int16 *)*(v9 - 1),
                           &v17);
        if ( ItemFromString >= 0 )
        {
          v11 = v17;
          v16 = *v9;
          if ( v16 )
          {
            ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v17 + 224LL))(v17, v16);
            if ( ItemFromString >= 0 )
              (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v11 + 528LL))(v11);
          }
          PublishFunctor<ITileItem>::operator()(&v18, (__int64)v11);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        v9 += 4;
        --v10;
      }
      while ( v10 );
    }
    if ( v18 )
    {
      v12 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v18 + 16LL);
      if ( v12 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v18,
          v8);
      else
        ((void (__fastcall *)(__int64))v12)(v18);
    }
  }
  IUnknown_EndBulkDataUpdate((struct IUnknown *)v6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15, v13);
  return (unsigned int)ItemFromString;
}
