/*
 * XREFs of ?OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z @ 0x18032D7F0
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C (--0-$PublishFunctor@UITileItem@@@@QEAA@V-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z.c)
 *     ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4 (--R-$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?DeterminePendingTickles@CTileNotificationMonitor@@QEAAXPEBGPEAUITileItem@@@Z @ 0x18032CE90 (-DeterminePendingTickles@CTileNotificationMonitor@@QEAAXPEBGPEAUITileItem@@@Z.c)
 *     ?OnLoadFailure@CTileNotificationMonitor@@UEAAJPEBGIHJ@Z @ 0x18032D6E0 (-OnLoadFailure@CTileNotificationMonitor@@UEAAJPEBGIHJ@Z.c)
 *     ?RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032EC00 (-RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIO.c)
 *     ?SetFreezeAutoTickle@CTileNotificationMonitor@@QEAAJPEBG_N@Z @ 0x18032ED9C (-SetFreezeAutoTickle@CTileNotificationMonitor@@QEAAJPEBG_N@Z.c)
 *     ?_AppSpaceHasCloudImages@CTileNotificationMonitor@@AEAA_NPEAUIAppSpace@@@Z @ 0x18032EED4 (-_AppSpaceHasCloudImages@CTileNotificationMonitor@@AEAA_NPEAUIAppSpace@@@Z.c)
 *     ?_IsAppIDInCloudImageList@CTileNotificationMonitor@@AEAA_NPEBG@Z @ 0x180330110 (-_IsAppIDInCloudImageList@CTileNotificationMonitor@@AEAA_NPEBG@Z.c)
 *     ?_RequestCloudImageDownload@CTileNotificationMonitor@@AEAAJXZ @ 0x180330B58 (-_RequestCloudImageDownload@CTileNotificationMonitor@@AEAAJXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CTileNotificationMonitor::OnLoadSuccess(
        __int64 a1,
        struct IAppSpace *a2,
        const WCHAR *a3,
        int a4,
        int a5)
{
  int ItemFromString; // edi
  struct ITileItem *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  CTileNotificationMonitor *v13; // rcx
  int v14; // eax
  volatile int *v15; // rdx
  __int64 v16; // rbx
  CTileNotificationMonitor *v18; // rcx
  unsigned int v19; // r12d
  __int64 v20; // rdx
  LPWSTR *v21; // r8
  CTileNotificationMonitor *v22; // rcx
  __int64 (__fastcall *v23)(__int64, volatile int *); // r15
  int v24; // [rsp+30h] [rbp-30h] BYREF
  __int64 v25; // [rsp+38h] [rbp-28h] BYREF
  struct ITileItem *v26; // [rsp+40h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-18h] BYREF
  __int64 v28[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v29; // [rsp+90h] [rbp+30h] BYREF

  v29 = 0;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(*(CTileSubscriptionMap **)(a1 + 24), a3, &v26);
  if ( ItemFromString < 0 )
    goto LABEL_12;
  v10 = v26;
  (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v26 + 384LL))(v26, 0LL);
  ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)v10 + 160LL))(v10, &v24);
  if ( ItemFromString < 0 )
    goto LABEL_12;
  if ( v24 != a4 )
  {
    CTileNotificationMonitor::RegisterForNotificationsSingleTile(a1 - 16, a3, 7LL);
    goto LABEL_37;
  }
  v12 = *(_QWORD *)v10;
  if ( a5 )
  {
    ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, struct IAppSpace *))(v12 + 360))(v10, a2);
    if ( ItemFromString < 0 )
      goto LABEL_12;
    (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v10 + 424LL))(v10, 0LL);
    (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v10 + 552LL))(v10);
    ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v10 + 320LL))(v10, 0LL);
    if ( ItemFromString < 0 )
      goto LABEL_12;
    CTileNotificationMonitor::SetFreezeAutoTickle(v13, (const unsigned __int16 *)a3, 1);
    ppwsz = *(LPWSTR *)(a1 + 40);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&ppwsz);
    PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(&v25, (__int64 *)&ppwsz);
    v14 = PublishFunctor<ITileItem>::operator()(&v25, (__int64)v10);
    v16 = v25;
    goto LABEL_33;
  }
  ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, __int64 *))(v12 + 80))(v10, &v25);
  if ( ItemFromString < 0 )
  {
LABEL_12:
    CTileNotificationMonitor::OnLoadFailure(
      (CTileSubscriptionMap **)a1,
      (const unsigned __int16 *)a3,
      v29,
      a5,
      ItemFromString);
    goto LABEL_13;
  }
  if ( (v25 & 1) != 0 )
  {
    ItemFromString = -2147467259;
    goto LABEL_12;
  }
  ItemFromString = (*(__int64 (__fastcall **)(struct IAppSpace *, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &v29);
  if ( ItemFromString < 0 )
    goto LABEL_12;
  if ( CTileNotificationMonitor::_AppSpaceHasCloudImages(v18, a2) )
  {
    v19 = 4;
    if ( *(_BYTE *)(a1 + 64) )
      v19 = 5;
    if ( (*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v10 + 712LL))(v10) )
      v19 |= 8u;
    ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, struct IAppSpace *, _QWORD, _QWORD))(*(_QWORD *)v10 + 808LL))(
                       v10,
                       a2,
                       v29,
                       v19);
    if ( ItemFromString < 0 )
      goto LABEL_12;
    ppwsz = 0LL;
    if ( !CTileNotificationMonitor::_IsAppIDInCloudImageList(
            (CTileNotificationMonitor *)(a1 - 16),
            (const unsigned __int16 *)a3) )
    {
      ItemFromString = SHStrDupW(a3, &ppwsz);
      if ( ItemFromString < 0 )
      {
LABEL_29:
        CoTaskMemFree(ppwsz);
        goto LABEL_37;
      }
      v20 = *(_QWORD *)(a1 + 80);
      ItemFromString = 0;
      if ( v20 != *(_QWORD *)(a1 + 96)
        || (ItemFromString = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                               a1 + 72,
                               v20 + 1),
            ItemFromString >= 0) )
      {
        v21 = (LPWSTR *)(*(_QWORD *)(a1 + 72) + 8 * (*(_QWORD *)(a1 + 80))++);
        if ( v21 )
          *v21 = ppwsz;
      }
    }
    if ( ItemFromString >= 0 )
    {
      ItemFromString = CTileNotificationMonitor::_RequestCloudImageDownload((CTileNotificationMonitor *)(a1 - 16));
      goto LABEL_37;
    }
    goto LABEL_29;
  }
  ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, struct IAppSpace *))(*(_QWORD *)v10 + 360LL))(v10, a2);
  if ( ItemFromString < 0 )
    goto LABEL_12;
  (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v10 + 624LL))(v10);
  (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v10 + 720LL))(v10, 0LL);
  ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v10 + 320LL))(v10, v29);
  if ( ItemFromString < 0 )
    goto LABEL_12;
  CTileNotificationMonitor::DeterminePendingTickles(
    (CTileNotificationMonitor *)(a1 - 16),
    (const unsigned __int16 *)a3,
    v10);
  CTileNotificationMonitor::SetFreezeAutoTickle(v22, (const unsigned __int16 *)a3, 1);
  ppwsz = *(LPWSTR *)(a1 + 40);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&ppwsz);
  PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(v28, (__int64 *)&ppwsz);
  v14 = PublishFunctor<ITileItem>::operator()(v28, (__int64)v10);
  v16 = v28[0];
LABEL_33:
  ItemFromString = v14;
  if ( v16 )
  {
    v23 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v16 + 16LL);
    if ( v23 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v16,
        v15);
    else
      ((void (__fastcall *)(__int64))v23)(v16);
  }
LABEL_37:
  if ( ItemFromString < 0 )
    goto LABEL_12;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zq(v11, &Tile_OnAppSpaceLoadSuccess, (const wchar_t *)a3, v29);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return (unsigned int)ItemFromString;
}
