/*
 * XREFs of ??RRequestLogoFunctor@@QEAAJPEAUITileItem@@@Z @ 0x18033472C
 * Callers:
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?_LoadLogoAndDefaultAppSpaceIfCacheNotUsed@CLiveTileDataProvider@@AEAAJPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileItem@@@Z @ 0x18032A538 (-_LoadLogoAndDefaultAppSpaceIfCacheNotUsed@CLiveTileDataProvider@@AEAAJPEBUTILE_SUBSCRIPTION_REQ.c)
 *     ?_LogoCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032A61C (-_LogoCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?_PublishLogoAndAppSpaceCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z @ 0x18032B050 (-_PublishLogoAndAppSpaceCachedData@CLiveTileDataProvider@@AEAAJIPEBUTILE_PRELOAD_REQUEST@@@Z.c)
 * Callees:
 *     GetScaledSizeForLogo @ 0x18000CCA0 (GetScaledSizeForLogo.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCLogoImageLoadSink@@PEAUITileRenderingDataSink@@PEAVCTileSubscriptionMap@@AEAPEAGAEAW4TILE_DUI_TEMPLATE@@AEAW4TILE_ZOOM_LEVEL@@AEAW4DEVICE_SCALE_FACTOR@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLogoImageLoadSink@@@12@$$QEAPEAUITileRenderingDataSink@@$$QEAPEAVCTileSubscriptionMap@@AEAPEAGAEAW4TILE_DUI_TEMPLATE@@AEAW4TILE_ZOOM_LEVEL@@AEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1803340E8 (--$Make@VCLogoImageLoadSink@@PEAUITileRenderingDataSink@@PEAVCTileSubscriptionMap@@AEAPEAGAEAW4T.c)
 */

__int64 __fastcall RequestLogoFunctor::operator()(__int64 a1, __int64 a2)
{
  int ScaledSizeForLogo; // esi
  const WCHAR *v5; // rax
  __int64 v6; // rbx
  int v7; // r15d
  int v8; // r15d
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  LPWSTR ppwsz; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h] BYREF
  __int64 v13; // [rsp+58h] [rbp-8h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int v15; // [rsp+B0h] [rbp+50h] BYREF
  int v16; // [rsp+B8h] [rbp+58h] BYREF

  ScaledSizeForLogo = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 144LL))(a2, &v15);
  if ( ScaledSizeForLogo >= 0 )
  {
    ScaledSizeForLogo = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 160LL))(a2, &v16);
    if ( ScaledSizeForLogo >= 0 )
    {
      ScaledSizeForLogo = GetScaledSizeForLogo(
                            v15,
                            v16,
                            *(_DWORD *)(a1 + 24),
                            *(unsigned int *)(a1 + 32),
                            *(_BYTE *)(a1 + 36),
                            v15 - 4 > 1,
                            &v13);
      if ( ScaledSizeForLogo >= 0 )
      {
        v5 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 72LL))(a2);
        ScaledSizeForLogo = SHStrDupW(v5, &ppwsz);
        if ( ScaledSizeForLogo >= 0 )
        {
          v14 = *(_QWORD *)(a1 + 8);
          v10 = *(_QWORD *)a1;
          Microsoft::WRL::Details::Make<CLogoImageLoadSink,ITileRenderingDataSink *,CTileSubscriptionMap *,unsigned short * &,enum TILE_DUI_TEMPLATE &,enum TILE_ZOOM_LEVEL &,enum DEVICE_SCALE_FACTOR &>(
            &v12,
            &v10,
            &v14,
            &ppwsz,
            &v15,
            (_DWORD *)(a1 + 32),
            (_DWORD *)(a1 + 24));
          v6 = v12;
          if ( v12 )
          {
            v10 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
            ScaledSizeForLogo = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 168LL))(a2, &v10);
            if ( ScaledSizeForLogo >= 0 )
            {
              ScaledSizeForLogo = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v14);
              if ( ScaledSizeForLogo >= 0 )
              {
                v7 = *(_DWORD *)(a1 + 28);
                v8 = (_BYTE)v14 ? v7 | 8 : v7 | 4;
                ScaledSizeForLogo = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64, int, __int64))(**(_QWORD **)(a1 + 16) + 48LL))(
                                      *(_QWORD *)(a1 + 16),
                                      a2,
                                      v10,
                                      v15,
                                      v13,
                                      v8,
                                      v6);
                if ( ScaledSizeForLogo >= 0 )
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 512LL))(a2, 0LL);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
          }
          else
          {
            ScaledSizeForLogo = -2147024882;
            CoTaskMemFree(ppwsz);
          }
          if ( v6 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
    }
  }
  return (unsigned int)ScaledSizeForLogo;
}
