/*
 * XREFs of ?_ClearBadgeNotifications@CTileNotificationMonitor@@AEAAJPEBG@Z @ 0x18032F6DC
 * Callers:
 *     ?OnNotificationClear@CTileNotificationMonitor@@UEAAJPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@@Z @ 0x18032DD40 (-OnNotificationClear@CTileNotificationMonitor@@UEAAJPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_000.c)
 *     ?OnNotificationEvent@CTileNotificationMonitor@@UEAAJIPEAPEAUITileNotification@@@Z @ 0x18032DD70 (-OnNotificationEvent@CTileNotificationMonitor@@UEAAJIPEAPEAUITileNotification@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C (--0-$PublishFunctor@UITileItem@@@@QEAA@V-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z.c)
 *     ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4 (--R-$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CTileNotificationMonitor::_ClearBadgeNotifications(CTileSubscriptionMap **this, const WCHAR *a2)
{
  __int64 (__fastcall *v4)(__int64, const GUID *, __int64 *); // rdi
  int v5; // eax
  __int64 v6; // rdi
  int ItemFromString; // esi
  struct ITileItem *v8; // rbx
  volatile int *v9; // rdx
  __int64 (__fastcall *v10)(__int64, volatile int *); // rdi
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
  struct ITileItem *v13; // [rsp+70h] [rbp+30h] BYREF
  __int64 v14; // [rsp+80h] [rbp+40h] BYREF
  CTileSubscriptionMap *v15; // [rsp+88h] [rbp+48h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v14);
  v14 = 0LL;
  if ( CTileCacheManager::s_pCacheManager )
  {
    v4 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
    v5 = v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface
       ? Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           (__int64)CTileCacheManager::s_pCacheManager,
           &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
           &v14)
       : v4((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v14);
    if ( v5 >= 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14) )
    {
      v15 = 0LL;
      v6 = v14;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      if ( (*(int (__fastcall **)(__int64, CTileSubscriptionMap **))(*(_QWORD *)v6 + 48LL))(v6, &v15) >= 0
        && (*(int (__fastcall **)(CTileSubscriptionMap *, const WCHAR *, struct ITileItem **))(*(_QWORD *)v15 + 80LL))(
             v15,
             a2,
             &v13) >= 0 )
      {
        (*(void (__fastcall **)(CTileSubscriptionMap *, _QWORD, __int64))(*(_QWORD *)v15 + 304LL))(
          v15,
          (unsigned int)v13,
          1LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
  }
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(this[5], a2, &v13);
  if ( ItemFromString >= 0 )
  {
    v8 = v13;
    (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v13 + 304LL))(v13);
    v15 = this[7];
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
    PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(v12, (__int64 *)&v15);
    ItemFromString = PublishFunctor<ITileItem>::operator()(v12, (__int64)v8);
    if ( v12[0] )
    {
      v10 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v12[0] + 16LL);
      if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v12[0],
          v9);
      else
        ((void (__fastcall *)(__int64))v10)(v12[0]);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v14);
  return (unsigned int)ItemFromString;
}
