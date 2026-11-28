/*
 * XREFs of ?_ExpireAllNotificationsInCache@CLiveTileDataProvider@@AEAAJPEBG@Z @ 0x18032A29C
 * Callers:
 *     ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60 (-SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRendering.c)
 *     ?DisableNotificationsForApplication@CLiveTileDataProvider@@UEAAJPEBGH@Z @ 0x180326E40 (-DisableNotificationsForApplication@CLiveTileDataProvider@@UEAAJPEBGH@Z.c)
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::_ExpireAllNotificationsInCache(
        CLiveTileDataProvider *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // esi
  unsigned int v4; // r14d
  __int64 (__fastcall *v5)(__int64, const GUID *, __int64 *); // rdi
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+38h] [rbp-8h] BYREF
  CLiveTileDataProvider *v12; // [rsp+70h] [rbp+30h] BYREF
  int v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  v12 = this;
  v2 = 0;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v10);
  v4 = -2147418113;
  v10 = 0LL;
  if ( CTileCacheManager::s_pCacheManager )
  {
    v5 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
    v6 = v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface
       ? Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           (__int64)CTileCacheManager::s_pCacheManager,
           &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
           &v10)
       : v5((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v10);
    v4 = v6;
    if ( v6 >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) )
      {
        v7 = v10;
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v14) >= 0
          && (*(int (__fastcall **)(__int64, const unsigned __int16 *, CLiveTileDataProvider **))(*(_QWORD *)v14 + 80LL))(
               v14,
               a2,
               &v12) >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v14 + 304LL))(v14, (unsigned int)v12, 1LL);
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v14 + 320LL))(
            v14,
            (unsigned int)v12,
            0LL,
            4LL);
          if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v14 + 232LL))(v14, (unsigned int)v12, &v13) >= 0
            && !v13 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v14 + 272LL))(v14, (unsigned int)v12, 42LL);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        v8 = v10;
        v11 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 80LL))(v8, &v11) >= 0
          && (*(int (__fastcall **)(__int64, const unsigned __int16 *, CLiveTileDataProvider **))(*(_QWORD *)v11 + 80LL))(
               v11,
               a2,
               &v12) >= 0 )
        {
          do
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v11 + 248LL))(
              v11,
              (unsigned int)v12,
              v2++,
              42LL);
          while ( v2 < 5 );
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
    }
  }
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v10);
  return v4;
}
