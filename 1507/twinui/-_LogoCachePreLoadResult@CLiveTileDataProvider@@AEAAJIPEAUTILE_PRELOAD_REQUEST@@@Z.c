/*
 * XREFs of ?_LogoCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032A61C
 * Callers:
 *     ?CachePreLoadResult@CLiveTileDataProvider@@UEAAJIPEAUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@@@Z @ 0x180326AE0 (-CachePreLoadResult@CLiveTileDataProvider@@UEAAJIPEAUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C (--0-$PublishFunctor@UITileItem@@@@QEAA@V-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z.c)
 *     ??1RequestLogoFunctor@@QEAA@XZ @ 0x180326828 (--1RequestLogoFunctor@@QEAA@XZ.c)
 *     ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4 (--R-$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z.c)
 *     ?_DetermineAvailableLogoCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAGS@@PEAW43@@Z @ 0x18032947C (-_DetermineAvailableLogoCachedData@CLiveTileDataProvider@@AEAAJPEBGPEAUITileItem@@W4PUBLISH_FLAG.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ??0RequestLogoFunctor@@QEAA@PEAUITileRenderingDataSink@@PEAVCTileSubscriptionMap@@PEAUITileDataQueue@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_NHW4TILE_THEME_SELECTOR@@@Z @ 0x180334358 (--0RequestLogoFunctor@@QEAA@PEAUITileRenderingDataSink@@PEAVCTileSubscriptionMap@@PEAUITileDataQ.c)
 *     ??RRequestLogoFunctor@@QEAAJPEAUITileItem@@@Z @ 0x18033472C (--RRequestLogoFunctor@@QEAAJPEAUITileItem@@@Z.c)
 *     s_GetScaledLogoSize @ 0x180343C8C (s_GetScaledLogoSize.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UZOOM_LOGO_SCALE_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UZOOM_LOGO_SCALE_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UZOOM_LOGO_SCALE_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UZOOM_LOGO_SCALE_REQUEST@@@@@@QEAAJ_K0@Z @ 0x1803A9E20 (-_EnsureCapacity@-$CTSimpleArray@UZOOM_LOGO_SCALE_REQUEST@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UZOOM.c)
 */

__int64 __fastcall CLiveTileDataProvider::_LogoCachePreLoadResult(
        CLiveTileDataProvider *this,
        unsigned int a2,
        struct TILE_PRELOAD_REQUEST *a3)
{
  const unsigned __int16 **v4; // rsi
  __int64 v5; // rbx
  volatile int *v6; // rdx
  char *v7; // r12
  __int64 v8; // r15
  int ItemFromString; // r14d
  bool v10; // zf
  __int64 v11; // rdi
  struct ITileItem *v12; // rbx
  const unsigned __int16 *v13; // rdx
  int v14; // esi
  int v15; // r9d
  __int64 *v16; // rcx
  BOOL v17; // r14d
  unsigned int v18; // eax
  int v19; // eax
  char *v20; // rcx
  __int128 v21; // xmm1
  volatile int *v22; // rdx
  __int64 (__fastcall *v23)(__int64, volatile int *); // rdi
  char v25; // [rsp+30h] [rbp-D0h]
  struct ITileItem *v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h]
  char *v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h]
  __int64 v32; // [rsp+80h] [rbp-80h]
  __int64 v33; // [rsp+88h] [rbp-78h]
  __int64 v34; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v37; // [rsp+B0h] [rbp-50h]
  _BYTE v38[48]; // [rsp+C0h] [rbp-40h] BYREF
  char v39[24]; // [rsp+F0h] [rbp-10h] BYREF
  int v40; // [rsp+108h] [rbp+8h]
  int v41; // [rsp+10Ch] [rbp+Ch]
  int v42; // [rsp+110h] [rbp+10h]
  int v43; // [rsp+114h] [rbp+14h]
  __int64 *v44; // [rsp+1C0h] [rbp+C0h] BYREF
  char v45; // [rsp+1C8h] [rbp+C8h]
  struct TILE_PRELOAD_REQUEST *v46; // [rsp+1D0h] [rbp+D0h]
  int v47; // [rsp+1D8h] [rbp+D8h] BYREF

  v46 = a3;
  v44 = (__int64 *)*((_QWORD *)this + 7);
  v4 = (const unsigned __int16 **)a3;
  v5 = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v44);
  PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(&v27, (__int64 *)&v44);
  v25 = *((_BYTE *)this + 112);
  RequestLogoFunctor::RequestLogoFunctor(
    v38,
    *((_QWORD *)this + 7),
    *((_QWORD *)this + 9),
    *((_QWORD *)this + 8),
    *((_DWORD *)this + 9),
    *((_DWORD *)this + 27),
    v25);
  v7 = 0LL;
  v8 = 0LL;
  v32 = 0LL;
  ItemFromString = 0;
  v33 = 0LL;
  v10 = *((_DWORD *)this + 26) == 2;
  v30 = 0LL;
  v31 = 0LL;
  if ( !v10 || (v45 = 1, !*((_DWORD *)this + 27)) )
    v45 = 0;
  v11 = 0LL;
  v28 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( (_DWORD)v5 )
  {
    v29 = v5;
    do
    {
      v26 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      ItemFromString = CTileSubscriptionMap::GetItemFromString(*((CTileSubscriptionMap **)this + 9), *v4, &v26);
      if ( ItemFromString >= 0 )
      {
        v12 = v26;
        v13 = *v4;
        LODWORD(v44) = 0;
        ItemFromString = CLiveTileDataProvider::_DetermineAvailableLogoCachedData(
                           (__int64)this,
                           (__int64)v13,
                           (__int64)v26,
                           2,
                           &v44);
        if ( ItemFromString >= 0 && ((unsigned __int8)v44 & 2) != 0 )
        {
          if ( v45 )
          {
            memset_0(&v36, 0, 0x20uLL);
            if ( !(_DWORD)v11 )
            {
              v14 = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v12 + 696LL))(v12);
              (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v12 + 672LL))(v12);
              LOBYTE(v15) = 1;
              s_GetScaledLogoSize(2, v14, *((_DWORD *)this + 27), v15, 1, (__int64)&v28);
              v11 = v28;
            }
            ItemFromString = (*(__int64 (__fastcall **)(struct ITileItem *, int *))(*(_QWORD *)v12 + 144LL))(v12, &v47);
            if ( ItemFromString < 0 )
            {
              v4 = (const unsigned __int16 **)v46;
            }
            else
            {
              v16 = &v34;
              if ( v47 != 2 )
                v16 = &v35;
              v44 = v16;
              if ( !*(_DWORD *)v16 )
              {
                v17 = v47 != 1;
                v18 = (*(__int64 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v12 + 696LL))(v12);
                s_GetScaledTileMetrics((CLauncherSettings *)(unsigned int)(v17 + 4), 0, v18, 0, 0, 0, (__int64)v39);
                v16 = v44;
                *(_DWORD *)v44 = v42 - v40;
                *((_DWORD *)v16 + 1) = v43 - v41;
              }
              v4 = (const unsigned __int16 **)v46;
              ItemFromString = 0;
              *((_QWORD *)&v36 + 1) = 0LL;
              *(_QWORD *)&v37 = v11;
              *(_QWORD *)&v36 = *(_QWORD *)v46;
              *((_QWORD *)&v37 + 1) = *v16;
              if ( v8 != v33
                || (v19 = CTSimpleArray<ZOOM_LOGO_SCALE_REQUEST,4294967294,CTPolicyCoTaskMem<ZOOM_LOGO_SCALE_REQUEST>,CSimpleArrayStandardCompareHelper<ZOOM_LOGO_SCALE_REQUEST>,CSimpleArrayStandardMergeHelper<ZOOM_LOGO_SCALE_REQUEST>>::_EnsureCapacity(
                            &v30,
                            v8 + 1),
                    v8 = v31,
                    ItemFromString = v19,
                    v7 = v30,
                    v19 >= 0) )
              {
                v31 = ++v8;
                v20 = &v7[32 * v8 - 32];
                if ( v20 )
                {
                  v21 = v37;
                  *(_OWORD *)v20 = v36;
                  *((_OWORD *)v20 + 1) = v21;
                }
              }
              if ( ItemFromString >= 0 )
              {
LABEL_29:
                if ( (*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v12 + 520LL))(v12) )
                  ItemFromString = RequestLogoFunctor::operator()(v38, v12);
                v4 = (const unsigned __int16 **)v46;
                goto LABEL_32;
              }
            }
          }
          PublishFunctor<ITileItem>::operator()(&v27, (__int64)v12);
        }
        else
        {
          if ( !(*(unsigned __int8 (__fastcall **)(struct ITileItem *))(*(_QWORD *)v12 + 504LL))(v12) )
            ItemFromString = RequestLogoFunctor::operator()(v38, v12);
          v4 = (const unsigned __int16 **)v46;
        }
        if ( ItemFromString >= 0 )
          goto LABEL_29;
      }
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      ++v4;
      v10 = v29-- == 1;
      v46 = (struct TILE_PRELOAD_REQUEST *)v4;
    }
    while ( !v10 );
  }
  if ( v45 && (_DWORD)v8 )
    ItemFromString = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, CLiveTileDataProvider *))(**((_QWORD **)this + 8)
                                                                                                + 80LL))(
                       *((_QWORD *)this + 8),
                       (unsigned int)v8,
                       v7,
                       this);
  if ( v7 )
    CoTaskMemFree(v7);
  RequestLogoFunctor::~RequestLogoFunctor((RequestLogoFunctor *)v38, v6);
  if ( v27 )
  {
    v23 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v27 + 16LL);
    if ( v23 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v27,
        v22);
    else
      ((void (__fastcall *)(__int64))v23)(v27);
  }
  return (unsigned int)ItemFromString;
}
