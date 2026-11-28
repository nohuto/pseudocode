/*
 * XREFs of ?SetFreezeAutoTickle@CTileNotificationMonitor@@QEAAJPEBG_N@Z @ 0x18032ED9C
 * Callers:
 *     ?ThawTickleTile@CLiveTileDataProvider@@UEAAJPEBG@Z @ 0x180327EC0 (-ThawTickleTile@CLiveTileDataProvider@@UEAAJPEBG@Z.c)
 *     ?OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z @ 0x18032D7F0 (-OnLoadSuccess@CTileNotificationMonitor@@UEAAJPEAUIAppSpace@@PEBGW4TILE_LAYOUT_SIZE@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileNotificationMonitor::SetFreezeAutoTickle(
        CTileNotificationMonitor *this,
        const unsigned __int16 *a2,
        char a3)
{
  unsigned int v3; // esi
  int v6; // ebx
  __int64 (__fastcall *v7)(__int64, const GUID *, __int64 *); // rbx
  int v8; // eax
  __int64 v9; // rdi
  __int64 v11[2]; // [rsp+20h] [rbp-10h] BYREF
  CTileNotificationMonitor *v12; // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  v12 = this;
  v3 = 0;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v13);
  v6 = -2147418113;
  v13 = 0LL;
  if ( CTileCacheManager::s_pCacheManager )
  {
    v7 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
    if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v8 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             (__int64)CTileCacheManager::s_pCacheManager,
             &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
             &v13);
    else
      v8 = v7((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v13);
    v6 = v8;
  }
  if ( v6 >= 0 )
  {
    v9 = v13;
    v11[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 80LL))(v9, v11);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, CTileNotificationMonitor **))(*(_QWORD *)v11[0] + 80LL))(
             v11[0],
             a2,
             &v12);
      if ( v6 >= 0 )
      {
        LOBYTE(v3) = a3 != 0;
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11[0] + 296LL))(
               v11[0],
               (unsigned int)v12,
               v3);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  }
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v13);
  return (unsigned int)v6;
}
