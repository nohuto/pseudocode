/*
 * XREFs of ?_PurgePIIDataFromTileCaches@CLiveTileDataProvider@@AEAAJXZ @ 0x18032B2D4
 * Callers:
 *     ?PurgeTileNotifications@CLiveTileDataProvider@@UEAAJXZ @ 0x1803276C0 (-PurgeTileNotifications@CLiveTileDataProvider@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::_PurgePIIDataFromTileCaches(CLiveTileDataProvider *this)
{
  unsigned int v1; // esi
  __int64 v2; // rbx
  int v3; // r14d
  __int64 (__fastcall *v4)(__int64, const GUID *, __int64 *); // rbx
  int v5; // eax
  __int64 v6; // rdi
  int v7; // eax
  int v8; // ecx
  unsigned int v9; // r15d
  unsigned int i; // r14d
  __int64 v11; // rdi
  unsigned int v12; // r15d
  CLiveTileDataProvider *v14; // [rsp+50h] [rbp+30h] BYREF
  __int64 v15; // [rsp+58h] [rbp+38h] BYREF
  __int64 v16; // [rsp+60h] [rbp+40h] BYREF

  v14 = this;
  v1 = 0;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v15);
  v2 = 0LL;
  v15 = 0LL;
  v3 = -2147418113;
  if ( CTileCacheManager::s_pCacheManager )
  {
    v4 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v5 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             (__int64)CTileCacheManager::s_pCacheManager,
             &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
             &v15);
    else
      v5 = v4((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v15);
    v2 = v15;
    v3 = v5;
  }
  if ( v3 >= 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2) )
  {
    v6 = v15;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v16);
    if ( v3 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, CLiveTileDataProvider **))(*(_QWORD *)v16 + 80LL))(
             v16,
             L"Microsoft.Windows.Desktop",
             &v14);
      v8 = (int)v14;
      if ( v7 < 0 )
        v8 = -1;
      LODWORD(v14) = v8;
      v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 40LL))(v16);
      for ( i = 0; i < v9; ++i )
      {
        if ( (_DWORD)v14 != i )
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 136LL))(v16, i, 0LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v11 = v15;
      v14 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      v3 = (*(__int64 (__fastcall **)(__int64, CLiveTileDataProvider **))(*(_QWORD *)v11 + 80LL))(v11, &v14);
      if ( v3 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(CLiveTileDataProvider *))(*(_QWORD *)v14 + 40LL))(v14);
        if ( v12 )
        {
          do
            (*(void (__fastcall **)(CLiveTileDataProvider *, _QWORD, _QWORD))(*(_QWORD *)v14 + 136LL))(v14, v1++, 0LL);
          while ( v1 < v12 );
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v15);
  return (unsigned int)v3;
}
