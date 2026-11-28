/*
 * XREFs of ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60
 * Callers:
 *     ?SetRealizedTiles@CTileModel@@UEAAJAEBV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1801139B0 (-SetRealizedTiles@CTileModel@@UEAAJAEBV-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefault.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B474 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?RemoveUnmarked@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z @ 0x180112A70 (-RemoveUnmarked@CTileSubscriptionMap@@QEAAXPEAUITileRenderingDataSink@@PEAUITileDataQueue@@@Z.c)
 *     ??4?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileRenderingDataSink@@@Z @ 0x180112C28 (--4-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileRenderingDataSink@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112D74 (-_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ.c)
 *     ?_IsStartView@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112DE4 (-_IsStartView@CLiveTileDataProvider@@AEBA_NXZ.c)
 *     ?ScheduleLogoPreCache@CTileDataQueue@@UEAAJXZ @ 0x18012FDB0 (-ScheduleLogoPreCache@CTileDataQueue@@UEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C (--0-$PublishFunctor@UITileItem@@@@QEAA@V-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z.c)
 *     ??$_Add@AEBUTILE_PRELOAD_REQUEST@@@?$CTSimpleArray@UTILE_PRELOAD_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UTILE_PRELOAD_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UTILE_PRELOAD_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UTILE_PRELOAD_REQUEST@@@@@@QEAAJAEBUTILE_PRELOAD_REQUEST@@PEA_K@Z @ 0x180326590 (--$_Add@AEBUTILE_PRELOAD_REQUEST@@@-$CTSimpleArray@UTILE_PRELOAD_REQUEST@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4 (--R-$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z.c)
 *     ?_ExpireAllNotificationsInCache@CLiveTileDataProvider@@AEAAJPEBG@Z @ 0x18032A29C (-_ExpireAllNotificationsInCache@CLiveTileDataProvider@@AEAAJPEBG@Z.c)
 *     ?_GetLogoScaleFactorForView@CLiveTileDataProvider@@AEBA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x18032A518 (-_GetLogoScaleFactorForView@CLiveTileDataProvider@@AEBA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 *     ?_LoadLogoAndDefaultAppSpaceIfCacheNotUsed@CLiveTileDataProvider@@AEAAJPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileItem@@@Z @ 0x18032A538 (-_LoadLogoAndDefaultAppSpaceIfCacheNotUsed@CLiveTileDataProvider@@AEAAJPEBUTILE_SUBSCRIPTION_REQ.c)
 *     ?_PublishAllStartViewCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH_FLAGS@@@Z @ 0x18032ADB8 (-_PublishAllStartViewCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH.c)
 *     ?_PublishPagedInLogoCacheData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH_FLAGS@@@Z @ 0x18032B1D4 (-_PublishPagedInLogoCacheData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@W4PUBLISH_F.c)
 *     ??$s_EnumAdaptor@V_lambda_d08fdc719e1dde81a69ed424e5f109d3_@@@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_d08fdc719e1dde81a69ed424e5f109d3_@@AEBIAEAV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x18032C72C (--$s_EnumAdaptor@V_lambda_d08fdc719e1dde81a69ed424e5f109d3_@@@-$CSimpleHashTable@IV-$ComPtr@UITi.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?SetItem@CTileSubscriptionMap@@QEAAJPEAUITileItem@@@Z @ 0x18032C8E8 (-SetItem@CTileSubscriptionMap@@QEAAJPEAUITileItem@@@Z.c)
 *     ?s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4TILE_THEME_SELECTOR@@W4TILE_DUI_TEMPLATE@@PEAUILauncherTilePropertyCache@@PEAPEAUITileItem@@@Z @ 0x180333E64 (-s_CreateInstance@CTileItem@@SAJPEBGPEAUIUnknown@@W4DEVICE_SCALE_FACTOR@@2W4TILE_ZOOM_LEVEL@@W4T.c)
 */

__int64 __fastcall CLiveTileDataProvider::SubscribeToTiles(
        __int64 a1,
        unsigned int a2,
        const struct TILE_SUBSCRIPTION_REQUEST *a3,
        __int64 a4,
        int a5)
{
  unsigned int v5; // r12d
  unsigned __int64 v6; // r14
  char v9; // bl
  char v10; // al
  char IsStartView; // al
  __int64 v12; // rcx
  __int64 v13; // rdi
  volatile int *v14; // rdx
  __int64 (__fastcall *v15)(__int64, volatile int *); // rbx
  char ShouldUseCache; // al
  __int64 v17; // rbx
  int v18; // eax
  void *v19; // r15
  int v20; // ebx
  unsigned int v21; // esi
  volatile int *v22; // rdx
  __int64 (__fastcall *v23)(__int64, volatile int *); // rsi
  __int64 (__fastcall *v25)(CTileDataQueue *__hidden); // r14
  bool v26; // zf
  unsigned int v27; // esi
  _DWORD *v28; // rdx
  const struct TILE_SUBSCRIPTION_REQUEST *v29; // r12
  __int64 v30; // rdx
  struct ITileItem *v31; // rbx
  volatile int *v32; // rdx
  __int64 v33; // rsi
  __int64 v34; // rax
  __int64 (__fastcall *v35)(__int64, volatile int *); // r14
  CLiveTileDataProvider *v36; // rcx
  enum DEVICE_SCALE_FACTOR LogoScaleFactorForView; // eax
  __int64 v38; // r8
  int v39; // r9d
  int v40; // r10d
  int v41; // r11d
  int v42; // eax
  struct ITileItem *v43; // rsi
  int v44; // r15d
  __int64 v45; // rdx
  __int64 v46; // rdx
  int LogoAndDefaultAppSpaceIfCacheNotUsed; // eax
  volatile int *v48; // rdx
  void *v49; // rbx
  __int64 v50; // rax
  __int64 (__fastcall *v51)(__int64, volatile int *); // r14
  __int64 v52; // rdx
  __int64 v53; // rcx
  char v54; // al
  char v55[8]; // [rsp+50h] [rbp-61h] BYREF
  const unsigned __int16 *v56; // [rsp+58h] [rbp-59h] BYREF
  struct ITileItem *v57; // [rsp+60h] [rbp-51h] BYREF
  void *v58; // [rsp+68h] [rbp-49h] BYREF
  unsigned __int64 v59; // [rsp+70h] [rbp-41h]
  unsigned int v60; // [rsp+78h] [rbp-39h]
  char *v61; // [rsp+80h] [rbp-31h] BYREF
  __int64 *v62; // [rsp+88h] [rbp-29h] BYREF
  int v63; // [rsp+90h] [rbp-21h] BYREF
  int v64; // [rsp+94h] [rbp-1Dh] BYREF
  void *v65; // [rsp+98h] [rbp-19h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-11h]
  __int64 v67; // [rsp+A8h] [rbp-9h]
  unsigned __int64 v68; // [rsp+B0h] [rbp-1h]
  __int64 v69; // [rsp+B8h] [rbp+7h]
  __int64 v70; // [rsp+C0h] [rbp+Fh]
  char v71; // [rsp+110h] [rbp+5Fh]

  v5 = 0;
  v6 = a2;
  if ( *(_DWORD *)(a1 + 108) != 1 || (v9 = 1, !IsStartMenuEnabled()) )
    v9 = 0;
  if ( *(_DWORD *)(a1 + 108) || (v26 = IsStartMenuEnabled() == 0, v10 = 1, !v26) )
    v10 = 0;
  if ( !v9 && !v10 )
    return 0LL;
  CLauncherSettings::GetScaleFactorForPart(a1, 0);
  IsStartView = CLiveTileDataProvider::_IsStartView((CLiveTileDataProvider *)(a1 - 8));
  if ( (unsigned int)CLauncherSettings::GetScaleFactorForPart(v12, IsStartView != 0) != *(_DWORD *)(a1 + 28) )
    return 0LL;
  Microsoft::WRL::ComPtr<ITileRenderingDataSink>::operator=((__int64 *)(a1 + 48), a4);
  v13 = *(_QWORD *)(a1 + 48);
  v70 = v13;
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v15 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v13 + 16LL);
    if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v13,
        v14);
    else
      ((void (__fastcall *)(__int64))v15)(v13);
  }
  ShouldUseCache = CLiveTileDataProvider::_ShouldUseCache((CLiveTileDataProvider *)(a1 - 8));
  v17 = *(_QWORD *)(a1 + 64);
  v71 = ShouldUseCache;
  v55[0] = 0;
  v61 = v55;
  v18 = 1;
  if ( *(_QWORD *)(v17 + 32) )
  {
    v27 = 0;
    do
    {
      if ( v27 >= *(_DWORD *)(v17 + 20) )
        break;
      v28 = (_DWORD *)(*(_QWORD *)(v17 + 32) + 16LL * v27);
      if ( *v28 == 1 )
        v18 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_d08fdc719e1dde81a69ed424e5f109d3_>(
                &v61,
                v28 + 1,
                v28 + 2);
      ++v27;
    }
    while ( v18 );
  }
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v19 = 0LL;
  v68 = 0LL;
  v20 = -2147024774;
  v59 = v6;
  if ( v6 <= 0xFFFFFFFE )
  {
    v20 = 0;
    if ( v6 )
    {
      if ( is_mul_ok(0LL, 2uLL) && (v58 = 0LL, is_mul_ok(v6, 8uLL)) )
      {
        v20 = CTCoAllocPolicy::Realloc((IMalloc *)&v58, (v6 * (unsigned __int128)8uLL) >> 64, 0LL, 8 * v6, &v58);
        if ( v20 >= 0 )
        {
          v19 = v58;
          v65 = v58;
          v68 = v6;
        }
      }
      else
      {
        v20 = -2147024362;
      }
    }
  }
  if ( !byte_180730630 )
  {
    v25 = *(__int64 (__fastcall **)(CTileDataQueue *__hidden))(**(_QWORD **)(a1 + 56) + 88LL);
    if ( v25 == CTileDataQueue::ScheduleLogoPreCache )
      CTileDataQueue::ScheduleLogoPreCache(*(CTileDataQueue **)(a1 + 56));
    else
      v25(*(CTileDataQueue **)(a1 + 56));
    v6 = v59;
    byte_180730630 = 1;
  }
  if ( !v71 || (v21 = 512, a5 != 16) )
    v21 = 0;
  v60 = v21;
  v61 = 0LL;
  if ( v6 )
  {
    v29 = a3;
    v69 = (int)v21;
    while ( 1 )
    {
      if ( v20 < 0 )
      {
LABEL_78:
        v5 = v66;
        v19 = v65;
        v13 = v70;
        v21 = v60;
        goto LABEL_18;
      }
      v57 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
      if ( (int)CTileSubscriptionMap::GetItemFromString(
                  *(CTileSubscriptionMap **)(a1 + 64),
                  *(const unsigned __int16 **)v29,
                  &v57) >= 0 )
      {
        v31 = v57;
        LOBYTE(v30) = 1;
        (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v57 + 136LL))(v57, v30);
        (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v31 + 648LL))(v31, *((unsigned int *)v29 + 6));
        (*(void (__fastcall **)(struct ITileItem *, char *))(*(_QWORD *)v31 + 920LL))(v31, v55);
        if ( v55[0] )
        {
          v56 = *(const unsigned __int16 **)(a1 + 48);
          Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v56);
          PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(&v62, &v56);
          PublishFunctor<ITileItem>::operator()(&v62, v31);
          v33 = (__int64)v62;
          if ( v62 )
          {
            v34 = *v62;
            v62 = 0LL;
            v35 = *(__int64 (__fastcall **)(__int64, volatile int *))(v34 + 16);
            if ( v35 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                v33,
                v32);
            else
              ((void (__fastcall *)(__int64))v35)(v33);
            v6 = v59;
          }
        }
        (*(void (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)v31 + 312LL))(v31, &v64);
        (*(void (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)v31 + 144LL))(v31, &v63);
        if ( v63 == 2
          && !*(_DWORD *)(a1 + 100)
          && v64
          && !(*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v31 + 104LL))(v31) )
        {
          (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v31 + 376LL))(v31);
          (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v31 + 408LL))(v31, 0LL);
          (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v31 + 424LL))(v31, 0LL);
          CLiveTileDataProvider::_ExpireAllNotificationsInCache(v36, *(const unsigned __int16 **)v29);
        }
        goto LABEL_77;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
      LogoScaleFactorForView = CLiveTileDataProvider::_GetLogoScaleFactorForView((CLiveTileDataProvider *)(a1 - 8));
      v42 = CTileItem::s_CreateInstance(
              *(_QWORD *)v29,
              *((_QWORD *)v29 + 1),
              *(unsigned int *)(a1 + 28),
              (unsigned int)LogoScaleFactorForView,
              v41,
              v40,
              v39,
              v38,
              &v57);
      v43 = v57;
      v44 = v42;
      if ( v42 >= 0 )
      {
        v56 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
        if ( (***(int (__fastcall ****)(_QWORD, GUID *, const unsigned __int16 **))(a1 + 48))(
               *(_QWORD *)(a1 + 48),
               &GUID_310e4472_4440_40bb_ad96_92497e76dbc9,
               &v56) >= 0 )
        {
          LOBYTE(v46) = (*(unsigned int (__fastcall **)(const unsigned __int16 *, _QWORD))(*(_QWORD *)v56 + 24LL))(
                          v56,
                          *(_QWORD *)v29) != 0;
          (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v43 + 896LL))(v43, v46);
        }
        LOBYTE(v45) = *(_BYTE *)(a1 + 104);
        (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v43 + 664LL))(v43, v45);
        (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v43 + 648LL))(v43, *((unsigned int *)v29 + 6));
        v44 = CTileSubscriptionMap::SetItem(*(CTileSubscriptionMap **)(a1 + 64), v43);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
        if ( v44 >= 0 )
        {
          if ( !v71 )
          {
            v56 = *(const unsigned __int16 **)(a1 + 48);
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v56);
            PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(&v58, &v56);
            PublishFunctor<ITileItem>::operator()(&v58, v43);
            LogoAndDefaultAppSpaceIfCacheNotUsed = CLiveTileDataProvider::_LoadLogoAndDefaultAppSpaceIfCacheNotUsed(
                                                     (CLiveTileDataProvider *)(a1 - 8),
                                                     v29,
                                                     v43);
            v49 = v58;
            v44 = LogoAndDefaultAppSpaceIfCacheNotUsed;
            if ( v58 )
            {
              v50 = *(_QWORD *)v58;
              v58 = 0LL;
              v51 = *(__int64 (__fastcall **)(__int64, volatile int *))(v50 + 16);
              if ( v51 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                  (__int64)v49,
                  v48);
              else
                ((void (__fastcall *)(void *))v51)(v49);
            }
          }
          if ( v44 >= 0 )
            break;
        }
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(
        *(_QWORD *)(a1 + 48),
        *((_QWORD *)v29 + 1),
        (unsigned int)v44);
      if ( v44 >= 0 )
        goto LABEL_75;
LABEL_76:
      v6 = v59;
LABEL_77:
      v20 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v57);
      v29 = (const struct TILE_SUBSCRIPTION_REQUEST *)((char *)v29 + 32);
      if ( (unsigned __int64)++v61 >= v6 )
        goto LABEL_78;
    }
    v56 = *(const unsigned __int16 **)v29;
    CTSimpleArray<TILE_PRELOAD_REQUEST,4294967294,CTPolicyCoTaskMem<TILE_PRELOAD_REQUEST>,CSimpleArrayStandardCompareHelper<TILE_PRELOAD_REQUEST>,CSimpleArrayStandardMergeHelper<TILE_PRELOAD_REQUEST>>::_Add<TILE_PRELOAD_REQUEST const &>(
      &v65,
      &v56);
LABEL_75:
    LOBYTE(v52) = v69 == 512;
    (*(void (__fastcall **)(struct ITileItem *, __int64))(*(_QWORD *)v43 + 848LL))(v43, v52);
    goto LABEL_76;
  }
LABEL_18:
  CTileSubscriptionMap::RemoveUnmarked(
    *(CTileSubscriptionMap **)(a1 + 64),
    *(struct ITileRenderingDataSink **)(a1 + 48),
    *(struct ITileDataQueue **)(a1 + 56));
  if ( v20 >= 0 && v71 && v5 )
  {
    if ( CLiveTileDataProvider::_IsStartView((CLiveTileDataProvider *)(a1 - 8)) )
      CLiveTileDataProvider::_PublishAllStartViewCachedData(v53, v5, v19, v21);
    else
      CLiveTileDataProvider::_PublishPagedInLogoCacheData(v53, v5, v19, v21);
    v54 = CLiveTileDataProvider::_IsStartView((CLiveTileDataProvider *)(a1 - 8));
    v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, int))(**(_QWORD **)(a1 + 56) + 24LL))(
            *(_QWORD *)(a1 + 56),
            v5,
            v19,
            a1 - 8,
            v54 != 0 ? 1 : 3);
  }
  if ( v19 )
    CoTaskMemFree(v19);
  if ( v13 )
  {
    v23 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v13 + 16LL);
    if ( v23 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v13,
        v22);
    else
      ((void (__fastcall *)(__int64))v23)(v13);
  }
  return (unsigned int)v20;
}
