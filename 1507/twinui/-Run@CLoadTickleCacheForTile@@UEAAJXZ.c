/*
 * XREFs of ?Run@CLoadTickleCacheForTile@@UEAAJXZ @ 0x180339350
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLoadTickleCacheForTile::Run(CLoadTickleCacheForTile *this)
{
  struct CTileCacheManager *v1; // rsi
  __int64 v2; // rbx
  int v4; // edi
  __int64 (__fastcall *v5)(__int64, const GUID *, __int64 *); // rbx
  int v6; // eax
  void *v8; // [rsp+50h] [rbp+30h] BYREF
  __int64 v9; // [rsp+58h] [rbp+38h] BYREF
  __int64 v10; // [rsp+60h] [rbp+40h] BYREF

  v1 = CTileCacheManager::s_pCacheManager;
  v2 = 0LL;
  *((_DWORD *)this + 20) = 1;
  v9 = 0LL;
  v4 = -2147418113;
  if ( v1 )
  {
    v5 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))v1;
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v6 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             (__int64)v1,
             &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
             &v9);
    else
      v6 = v5((__int64)v1, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v9);
    v2 = v9;
    v4 = v6;
  }
  if ( v4 >= 0 )
  {
    v10 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 88LL))(v2, &v10);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v10 + 80LL))(
             v10,
             *((_QWORD *)this + 7),
             &v8);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v10 + 128LL))(v10, 1LL, &v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( v4 >= 0 )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      v8 = 0LL;
      if ( *((_QWORD *)this + 6)
        && (int)CMarshaledInterface::_Unmarshal(
                  (LPSTREAM **)this + 6,
                  &GUID_169c1c92_89d9_4484_aff9_90ce38731dc8,
                  &v8,
                  1) >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, *((_QWORD *)this + 7));
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
  }
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v9);
  return (unsigned int)v4;
}
