/*
 * XREFs of ?PurgeTileNotifications@CLiveTileDataProvider@@UEAAJXZ @ 0x1803276C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemTileFactory@@U?$InterfaceList@UIExtensionListTileFactory@@U?$InterfaceList@UISimpleTileFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180112CA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemTileFactory@@U-$InterfaceList@UIExtensionListTile.c)
 *     ?_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ @ 0x180112D74 (-_ShouldUseCache@CLiveTileDataProvider@@AEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0?$PublishFunctor@UITileItem@@@@QEAA@V?$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z @ 0x1801BEA5C (--0-$PublishFunctor@UITileItem@@@@QEAA@V-$ComPtr@UITileRenderingDataSink@@@WRL@Microsoft@@@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_8e677a33a480d5d2c1fcb943f3f36adb_@@@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_8e677a33a480d5d2c1fcb943f3f36adb_@@AEBIAEAV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x1803266B8 (--$s_EnumAdaptor@V_lambda_8e677a33a480d5d2c1fcb943f3f36adb_@@@-$CSimpleHashTable@IV-$ComPtr@UITi.c)
 *     ??R?$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z @ 0x1803268B4 (--R-$PublishFunctor@UITileItem@@@@QEAAJPEAUITileItem@@@Z.c)
 *     ?_PurgePIIDataFromTileCaches@CLiveTileDataProvider@@AEAAJXZ @ 0x18032B2D4 (-_PurgePIIDataFromTileCaches@CLiveTileDataProvider@@AEAAJXZ.c)
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::PurgeTileNotifications(CLiveTileDataProvider *this)
{
  CLiveTileDataProvider *v2; // rcx
  __int64 v3; // rdi
  unsigned __int64 v4; // r14
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 i; // rsi
  _BYTE *v9; // rax
  char v10; // cl
  struct ITileItem *v11; // rbx
  volatile int *v12; // rdx
  unsigned __int64 v13; // rdi
  unsigned __int64 j; // rbx
  __int64 (__fastcall *v15)(__int64, volatile int *); // rdi
  LPVOID v17; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-38h]
  __int64 v19; // [rsp+40h] [rbp-30h]
  __int64 v20; // [rsp+48h] [rbp-28h]
  LPVOID pv; // [rsp+50h] [rbp-20h]
  __int64 v22; // [rsp+58h] [rbp-18h]
  __int64 v23; // [rsp+60h] [rbp-10h]
  __int64 v24; // [rsp+68h] [rbp-8h]
  struct ITileItem *v25; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+48h] BYREF

  if ( CLiveTileDataProvider::_ShouldUseCache((CLiveTileDataProvider *)((char *)this - 8)) )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 10) + 40LL))(
      *((_QWORD *)this + 10),
      1LL,
      0LL);
    v25 = (struct ITileItem *)*((_QWORD *)this + 6);
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v25);
    PublishFunctor<ITileItem>::PublishFunctor<ITileItem>(&v26, (__int64 *)&v25);
    v3 = *((_QWORD *)this + 8);
    v17 = 0LL;
    v4 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    pv = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = (struct ITileItem *)&v17;
    v5 = 1;
    if ( *(_QWORD *)(v3 + 32) )
    {
      v6 = 0;
      do
      {
        if ( v6 >= *(_DWORD *)(v3 + 20) )
          break;
        v7 = *(_QWORD *)(v3 + 32) + 16LL * v6;
        if ( *(_DWORD *)v7 == 1 )
          v5 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_8e677a33a480d5d2c1fcb943f3f36adb_>(
                 &v25,
                 v7 + 4,
                 (__int64 *)(v7 + 8));
        ++v6;
      }
      while ( v5 );
      v4 = v18;
    }
    for ( i = 0LL; i < v4; ++i )
    {
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      if ( (int)CTileSubscriptionMap::GetItemFromString(
                  *((CTileSubscriptionMap **)this + 8),
                  *((const unsigned __int16 **)v17 + i),
                  &v25) >= 0 )
      {
        v9 = pv;
        v10 = 0;
        v11 = v25;
        if ( (*((_BYTE *)pv + 4 * i) & 2) != 0 )
        {
          (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v25 + 304LL))(v25);
          v9 = pv;
          v10 = 1;
        }
        if ( (v9[4 * i] & 1) != 0 )
        {
          (*(void (__fastcall **)(struct ITileItem *))(*(_QWORD *)v11 + 376LL))(v11);
          (*(void (__fastcall **)(struct ITileItem *, _QWORD))(*(_QWORD *)v11 + 424LL))(v11, 0LL);
          v10 = 1;
        }
        if ( v10 )
          PublishFunctor<ITileItem>::operator()(&v26, (__int64)v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    }
    CLiveTileDataProvider::_PurgePIIDataFromTileCaches(v2);
    (*(void (__fastcall **)(_QWORD, _QWORD, LPVOID, char *, int))(**((_QWORD **)this + 7) + 24LL))(
      *((_QWORD *)this + 7),
      (unsigned int)v18,
      v17,
      (char *)this - 8,
      2);
    v13 = v18;
    for ( j = 0LL; j < v13; ++j )
      CoTaskMemFree(*((LPVOID *)v17 + j));
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v22 = 0LL;
    v24 = 0LL;
    if ( v17 )
    {
      CoTaskMemFree(v17);
      v17 = 0LL;
    }
    v18 = 0LL;
    v20 = 0LL;
    if ( v26 )
    {
      v15 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v26 + 16LL);
      if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemTileFactory,Microsoft::WRL::Details::InterfaceList<IExtensionListTileFactory,Microsoft::WRL::Details::InterfaceList<ISimpleTileFactory,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v26,
          v12);
      else
        ((void (__fastcall *)(__int64))v15)(v26);
    }
  }
  return 0LL;
}
