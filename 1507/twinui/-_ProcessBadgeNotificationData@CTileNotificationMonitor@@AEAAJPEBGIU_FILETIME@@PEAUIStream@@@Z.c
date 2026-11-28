/*
 * XREFs of ?_ProcessBadgeNotificationData@CTileNotificationMonitor@@AEAAJPEBGIU_FILETIME@@PEAUIStream@@@Z @ 0x1803302A0
 * Callers:
 *     ?_ProcessBadgeNotification@CTileNotificationMonitor@@AEAAJPEAUITileNotification@@@Z @ 0x180330184 (-_ProcessBadgeNotification@CTileNotificationMonitor@@AEAAJPEAUITileNotification@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C (--0-$PublishFunctor@UITileItem@@@@QEAA@V-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z.c)
 *     CBadgeXMLParser_CreateInstance @ 0x180317F6C (CBadgeXMLParser_CreateInstance.c)
 *     ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4 (--R-$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?_CacheNewBadge@CTileNotificationMonitor@@AEAAJPEAUITileItem@@PEBGW4TILE_BADGE_TYPE@@IU_FILETIME@@I@Z @ 0x18032EFA0 (-_CacheNewBadge@CTileNotificationMonitor@@AEAAJPEAUITileItem@@PEBGW4TILE_BADGE_TYPE@@IU_FILETIME.c)
 */

__int64 __fastcall CTileNotificationMonitor::_ProcessBadgeNotificationData(
        CTileSubscriptionMap **this,
        const WCHAR *a2,
        unsigned int a3,
        struct _FILETIME a4,
        struct IStream *a5)
{
  int ItemFromString; // eax
  struct ITileItem *v9; // rdi
  int v10; // esi
  __int64 v11; // rbx
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // rcx
  const EVENT_DESCRIPTOR *v15; // rdx
  volatile int *v16; // rdx
  __int64 v17; // rcx
  __int64 (__fastcall *v18)(__int64, volatile int *); // r14
  volatile int *v19; // rdx
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(__int64, volatile int *); // r15
  unsigned int v23; // [rsp+40h] [rbp-30h] BYREF
  __int64 v24; // [rsp+48h] [rbp-28h] BYREF
  __int64 v25; // [rsp+50h] [rbp-20h] BYREF
  struct ITileItem *v26; // [rsp+58h] [rbp-18h] BYREF
  CTileSubscriptionMap *v27; // [rsp+60h] [rbp-10h] BYREF
  CTileSubscriptionMap *v28; // [rsp+68h] [rbp-8h] BYREF
  unsigned int v29; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v30; // [rsp+C8h] [rbp+58h]

  v30 = (__int64)a4;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  ItemFromString = CTileSubscriptionMap::GetItemFromString(this[5], a2, &v26);
  v9 = v26;
  v10 = ItemFromString;
  if ( ItemFromString >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(struct ITileItem *, unsigned int *))(*(_QWORD *)v26 + 80LL))(v26, &v23);
    if ( v10 >= 0 )
    {
      if ( (v23 & 0x100) != 0 )
      {
        v25 = 0LL;
        v10 = -2147467259;
        v24 = 0LL;
        v29 = 1;
        goto LABEL_42;
      }
      v10 = 0;
    }
  }
  v25 = 0LL;
  if ( v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v10 = CBadgeXMLParser_CreateInstance(&v25);
    if ( v10 >= 0 )
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v25 + 24LL))(
              v25,
              *((unsigned int *)this + 18),
              *((unsigned int *)this + 19));
  }
  v11 = 0LL;
  v24 = 0LL;
  if ( v10 >= 0 )
  {
    v12 = v25;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v13 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, __int64, struct IStream *, __int64 *))(*(_QWORD *)v12 + 32LL))(
            v12,
            a2,
            a3,
            v30,
            a5,
            &v24);
    v11 = v24;
    v10 = v13;
  }
  v29 = 1;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v11 + 40LL))(v11, &v29);
    if ( v10 >= 0 )
    {
      if ( v29 == 1 )
      {
        v10 = (*(__int64 (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v9 + 280LL))(v9, 0LL);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v9 + 264LL))(v9, 1LL);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v9 + 336LL))(v9, 0LL);
            if ( v10 >= 0 )
            {
              (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v9 + 296LL))(
                v9,
                _pfnDefaultDliFailureHook2);
              v28 = this[7];
              Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v28);
              PublishFunctor<ITileItem>::PublishFunctor<ITileItem>((__int64 *)&v27, (__int64 *)&v28);
              v10 = PublishFunctor<ITileItem>::operator()(&v27, (__int64)v9);
              if ( v27 )
              {
                v21 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v27 + 16LL);
                if ( v21 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                    (__int64)v27,
                    v19);
                else
                  ((void (__fastcall *)(CTileSubscriptionMap *))v21)(v27);
              }
              if ( v10 >= 0 )
                CTileNotificationMonitor::_CacheNewBadge(
                  v20,
                  (__int64)v9,
                  (__int64)a2,
                  1u,
                  0,
                  _pfnDefaultDliFailureHook2,
                  0);
            }
          }
        }
      }
      else
      {
        if ( v29 - 2 > 1 )
        {
          v10 = -2147467263;
          goto LABEL_42;
        }
        v23 = 0;
        v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 48LL))(v24, &v23);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v9 + 280LL))(v9, v23);
          if ( v10 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v9 + 264LL))(v9, v29);
            if ( v10 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v9 + 336LL))(v9, a3);
              if ( v10 >= 0 )
              {
                (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v9 + 296LL))(v9, v30);
                if ( v29 == 2 )
                {
                  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
                  {
LABEL_26:
                    v27 = this[7];
                    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v27);
                    PublishFunctor<ITileItem>::PublishFunctor<ITileItem>((__int64 *)&v28, (__int64 *)&v27);
                    v10 = PublishFunctor<ITileItem>::operator()(&v28, (__int64)v9);
                    if ( v28 )
                    {
                      v18 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v28 + 16LL);
                      if ( v18 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                          (__int64)v28,
                          v16);
                      else
                        ((void (__fastcall *)(CTileSubscriptionMap *))v18)(v28);
                    }
                    if ( v10 >= 0 )
                      CTileNotificationMonitor::_CacheNewBadge(v17, (__int64)v9, (__int64)a2, v29, v23, v30, a3);
                    goto LABEL_42;
                  }
                  v15 = (const EVENT_DESCRIPTOR *)&TileNotifications_BadgeNumber;
                }
                else
                {
                  if ( v29 != 3 || (Microsoft_Windows_Immersive_ShellEnableBits & 1) == 0 )
                    goto LABEL_26;
                  v15 = (const EVENT_DESCRIPTOR *)&TileNotifications_BadgeGlyph;
                }
                Template_zqq(v14, v15, (const wchar_t *)a2, a3, v23);
                goto LABEL_26;
              }
            }
          }
        }
      }
    }
  }
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  return (unsigned int)v10;
}
