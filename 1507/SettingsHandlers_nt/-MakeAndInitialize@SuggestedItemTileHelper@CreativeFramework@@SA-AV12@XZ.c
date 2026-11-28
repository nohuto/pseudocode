/*
 * XREFs of ?MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x1802555F4
 * Callers:
 *     ?DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ @ 0x1801E6EC0 (-DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InitializeTileDataLayer@TileHelper@CreativeFramework@@IEAAXAEBU_GUID@@_N@Z @ 0x1802553C0 (-InitializeTileDataLayer@TileHelper@CreativeFramework@@IEAAXAEBU_GUID@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreativeFramework::SuggestedItemTileHelper::MakeAndInitialize(__int64 a1)
{
  __int64 v2; // rsi
  struct _GUID v4; // [rsp+20h] [rbp-60h] BYREF
  int v5; // [rsp+30h] [rbp-50h]
  __int64 v6; // [rsp+38h] [rbp-48h]
  __int64 v7; // [rsp+40h] [rbp-40h]
  __int128 v8; // [rsp+48h] [rbp-38h] BYREF
  __int128 v9; // [rsp+58h] [rbp-28h] BYREF
  __int64 v10; // [rsp+68h] [rbp-18h] BYREF

  v7 = -2LL;
  v6 = a1;
  v5 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v4.Data1 = -1940193285;
  *(_DWORD *)&v4.Data2 = 1134487347;
  *(_DWORD *)v4.Data4 = 1726597814;
  *(_DWORD *)&v4.Data4[4] = -649031399;
  CreativeFramework::TileHelper::InitializeTileDataLayer((CreativeFramework::TileHelper *)&v8, &v4);
  *(_OWORD *)a1 = v8;
  *(_QWORD *)(a1 + 16) = v9;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 24) = *((_QWORD *)&v9 + 1);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 24));
  v2 = v10;
  *(_QWORD *)(a1 + 32) = v10;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  v5 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return a1;
}
