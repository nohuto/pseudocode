/*
 * XREFs of ?IUnknown_EndBulkDataUpdate@@YAXPEAUIUnknown@@@Z @ 0x180149EC4
 * Callers:
 *     ?EndBulkDataUpdate@CTileModel@@UEAAXXZ @ 0x1802B42C0 (-EndBulkDataUpdate@CTileModel@@UEAAXXZ.c)
 *     ?EndBulkDataUpdate@CLiveTileDataProviderEventDispatcher@@UEAAXXZ @ 0x1802B8B70 (-EndBulkDataUpdate@CLiveTileDataProviderEventDispatcher@@UEAAXXZ.c)
 *     ?CachePreLoadResult@CLiveTileDataProvider@@UEAAJIPEAUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@@@Z @ 0x180326AE0 (-CachePreLoadResult@CLiveTileDataProvider@@UEAAJIPEAUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@.c)
 *     ?ZoomLogoScaleResult@CLiveTileDataProvider@@UEAAJIPEAUZOOM_LOGO_SCALE_REQUEST@@@Z @ 0x180328E00 (-ZoomLogoScaleResult@CLiveTileDataProvider@@UEAAJIPEAUZOOM_LOGO_SCALE_REQUEST@@@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_a3ff42461757265685c0e9b27ff4ca44_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a3ff42461757265685c0e9b27ff4ca44_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x18058613C (--$s_EnumAdaptor@V_lambda_a3ff42461757265685c0e9b27ff4ca44_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall IUnknown_EndBulkDataUpdate(struct IUnknown *a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( a1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v2);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->QueryInterface)(
           a1,
           &GUID_042d97a2_78fa_45ff_af07_b754bedef79f,
           &v2) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v2);
}
