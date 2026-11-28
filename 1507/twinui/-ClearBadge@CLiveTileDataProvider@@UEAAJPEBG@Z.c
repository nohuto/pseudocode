/*
 * XREFs of ?ClearBadge@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180326C10
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?_IsStartView@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112DE4 (-_IsStartView@CLiveTileDataProvider@@AEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C (--0-$PublishFunctor@UITileItem@@@@QEAA@V-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z.c)
 *     ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4 (--R-$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032EC00 (-RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIO.c)
 */

__int64 __fastcall CLiveTileDataProvider::ClearBadge(CTileSubscriptionMap **this, const unsigned __int16 *a2)
{
  int ItemFromString; // r14d
  struct ITileItem *v5; // rbx
  volatile int *v6; // rdx
  __int64 (__fastcall *v7)(__int64, volatile int *); // rdi
  CTileSubscriptionMap *v8; // rdi
  CTileSubscriptionMap *v9; // rdi
  __int64 v10; // rcx
  CTileSubscriptionMap *v12; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  struct ITileItem *v16; // [rsp+88h] [rbp+48h] BYREF

  ItemFromString = 0;
  if ( CLiveTileDataProvider::_IsStartView((CLiveTileDataProvider *)(this - 1)) )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    ItemFromString = CTileSubscriptionMap::GetItemFromString(this[8], a2, &v16);
    if ( ItemFromString >= 0 )
    {
      v5 = v16;
      (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v16 + 304LL))(v16);
      v12 = this[6];
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
      PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(&v13, (__int64 *)&v12);
      ItemFromString = PublishFunctor<ITileItem>::operator()(&v13, (__int64)v5);
      if ( v13 )
      {
        v7 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v13 + 16LL);
        if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
            v13,
            v6);
        else
          ((void (__fastcall *)(__int64))v7)(v13);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  v15 = 0LL;
  v8 = this[10];
  if ( v8 )
  {
    if ( (*(unsigned int (__fastcall **)(CTileSubscriptionMap *))(*(_QWORD *)v8 + 24LL))(this[10]) )
    {
      v9 = this[10];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( (*(int (__fastcall **)(CTileSubscriptionMap *, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, &v15) >= 0
        && (*(int (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v15 + 80LL))(
             v15,
             a2,
             &v14) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 304LL))(v15, v14, 1LL);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v15 + 320LL))(v15, v14, 0LL, 4LL);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  if ( ItemFromString >= 0 && !*((_DWORD *)this + 25) && *((_DWORD *)this + 24) == 2 )
  {
    v10 = (__int64)this[9];
    if ( v10 )
      ItemFromString = CTileNotificationMonitor::RegisterForNotificationsSingleTile(v10, a2, 7LL);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zq(v10, &Tile_ClearBadge, a2, ItemFromString);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)ItemFromString;
}
