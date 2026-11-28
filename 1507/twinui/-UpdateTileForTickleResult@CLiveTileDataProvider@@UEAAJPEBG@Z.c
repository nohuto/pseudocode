/*
 * XREFs of ?UpdateTileForTickleResult@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180328A90
 * Callers:
 *     ?UpdateTileForTickle@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180328890 (-UpdateTileForTickle@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C (--0-$PublishFunctor@UITileItem@@@@QEAA@V-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z.c)
 *     ?GetNextAndReplaceEntriesInTickleCache@@YAJPEAUITileCacheTickle@@IPEAI1@Z @ 0x18031A5A0 (-GetNextAndReplaceEntriesInTickleCache@@YAJPEAUITileCacheTickle@@IPEAI1@Z.c)
 *     ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4 (--R-$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z.c)
 *     ?ReloadTile@CLiveTileDataProvider@@UEAAJPEBGH@Z @ 0x180327A60 (-ReloadTile@CLiveTileDataProvider@@UEAAJPEBGH@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?DeterminePendingTickles@CTileNotificationMonitor@@QEAAXPEBGPEAUITileItem@@@Z @ 0x18032CE90 (-DeterminePendingTickles@CTileNotificationMonitor@@QEAAXPEBGPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::UpdateTileForTickleResult(
        CTileSubscriptionMap **this,
        const unsigned __int16 *a2)
{
  int ItemFromString; // r14d
  struct ITileItem *v5; // rdi
  CTileSubscriptionMap *v6; // rsi
  unsigned int v7; // r12d
  __int64 v8; // rcx
  volatile int *v9; // rdx
  __int64 (__fastcall *v10)(__int64, volatile int *); // rdi
  int v12; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-1Ch] BYREF
  struct ITileCacheTickle *v14; // [rsp+28h] [rbp-18h] BYREF
  struct ITileItem *v15; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+40h] BYREF
  CTileSubscriptionMap *v18; // [rsp+90h] [rbp+50h] BYREF
  int v19; // [rsp+98h] [rbp+58h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(this[9], a2, &v15);
  if ( ItemFromString >= 0 )
  {
    v5 = v15;
    (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v15 + 376LL))(v15);
    v17 = 0;
    LODWORD(v18) = 0;
    v19 = 0;
    v14 = 0LL;
    v6 = this[11];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    ItemFromString = (*(__int64 (__fastcall **)(CTileSubscriptionMap *, struct ITileCacheTickle **))(*(_QWORD *)v6 + 80LL))(
                       v6,
                       &v14);
    if ( ItemFromString >= 0 )
    {
      ItemFromString = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v14 + 80LL))(
                         v14,
                         a2,
                         &v17);
      if ( ItemFromString >= 0 )
      {
        ItemFromString = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, int *))(*(_QWORD *)v14 + 96LL))(
                           v14,
                           v17,
                           &v12);
        if ( ItemFromString >= 0 )
        {
          if ( v12 )
          {
            ItemFromString = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, int *))(*(_QWORD *)v14 + 288LL))(
                               v14,
                               v17,
                               &v19);
            if ( ItemFromString >= 0 )
            {
              ItemFromString = GetNextAndReplaceEntriesInTickleCache(v14, v17, (unsigned int *)&v18, 0LL);
              if ( ItemFromString >= 0 )
              {
                v7 = (unsigned int)v18;
                if ( (_DWORD)v18 != v19 )
                  ItemFromString = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD))(*(_QWORD *)v14 + 280LL))(
                                     v14,
                                     v17,
                                     (unsigned int)v18);
                if ( ItemFromString >= 0 )
                {
                  (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v5 + 544LL))(v5);
                  ItemFromString = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, CTileSubscriptionMap **))(*(_QWORD *)v14 + 240LL))(
                                     v14,
                                     v17,
                                     v7,
                                     &v18);
                  if ( ItemFromString >= 0 )
                  {
                    ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v5 + 320LL))(
                                       v5,
                                       (unsigned int)v18);
                    if ( ItemFromString >= 0 )
                    {
                      ItemFromString = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v14 + 336LL))(
                                         v14,
                                         v17,
                                         v7,
                                         &v13);
                      if ( ItemFromString >= 0 )
                      {
                        (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v5 + 640LL))(v5, v13);
                        v16 = 0LL;
                        (*(void (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v14 + 256LL))(
                          v14,
                          v17,
                          v7,
                          &v16);
                        (*(void (__fastcall **)(struct ITileItem *, __int64 *))(*(_QWORD *)v5 + 584LL))(v5, &v16);
                        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                          Template_zq(v8, &TileDataProvider_UpdateTickleTile, a2, (int)v18);
                      }
                    }
                  }
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
            if ( ItemFromString >= 0 )
            {
              CTileNotificationMonitor::DeterminePendingTickles(this[10], a2, v5);
              v18 = this[7];
              Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
              PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(&v16, (__int64 *)&v18);
              PublishFunctor<ITileItem>::operator()(&v16, (__int64)v5);
              if ( v16 )
              {
                v10 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v16 + 16LL);
                if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                    v16,
                    v9);
                else
                  ((void (__fastcall *)(__int64))v10)(v16);
              }
            }
          }
          else
          {
            ItemFromString = CLiveTileDataProvider::ReloadTile((CLiveTileDataProvider *)(this + 1), a2, 0);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)ItemFromString;
}
