/*
 * XREFs of ?IUnknown_BeginBulkDataUpdate@@YAXW4BULK_DATA_UPDATE_TYPE@@PEAUIUnknown@@@Z @ 0x18057C974
 * Callers:
 *     ?BeginBulkDataUpdate@CTileModel@@UEAAXW4BULK_DATA_UPDATE_TYPE@@@Z @ 0x1802B3F50 (-BeginBulkDataUpdate@CTileModel@@UEAAXW4BULK_DATA_UPDATE_TYPE@@@Z.c)
 *     ?BeginBulkDataUpdate@CLiveTileDataProviderEventDispatcher@@UEAAXW4BULK_DATA_UPDATE_TYPE@@@Z @ 0x1802B8B00 (-BeginBulkDataUpdate@CLiveTileDataProviderEventDispatcher@@UEAAXW4BULK_DATA_UPDATE_TYPE@@@Z.c)
 *     ?CachePreLoadResult@CLiveTileDataProvider@@UEAAJIPEAUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@@@Z @ 0x180326AE0 (-CachePreLoadResult@CLiveTileDataProvider@@UEAAJIPEAUTILE_PRELOAD_REQUEST@@W4CACHE_PRELOAD_TYPE@.c)
 *     ?ZoomLogoScaleResult@CLiveTileDataProvider@@UEAAJIPEAUZOOM_LOGO_SCALE_REQUEST@@@Z @ 0x180328E00 (-ZoomLogoScaleResult@CLiveTileDataProvider@@UEAAJIPEAUZOOM_LOGO_SCALE_REQUEST@@@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_6470c5ff7cbcbd366529be3b150a9e63_@@@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6470c5ff7cbcbd366529be3b150a9e63_@@AEBQEAUITileModelSink@@AEAV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@@Z @ 0x180585F40 (--$s_EnumAdaptor@V_lambda_6470c5ff7cbcbd366529be3b150a9e63_@@@-$CSimpleHashTable@PEAUITileModelS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall IUnknown_BeginBulkDataUpdate(unsigned int a1, int (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    if ( (**a2)(a2, &GUID_042d97a2_78fa_45ff_af07_b754bedef79f, &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, a1);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
}
