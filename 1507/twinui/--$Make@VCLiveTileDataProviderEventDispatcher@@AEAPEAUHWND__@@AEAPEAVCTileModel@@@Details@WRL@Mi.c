/*
 * XREFs of ??$Make@VCLiveTileDataProviderEventDispatcher@@AEAPEAUHWND__@@AEAPEAVCTileModel@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLiveTileDataProviderEventDispatcher@@@12@AEAPEAUHWND__@@AEAPEAVCTileModel@@@Z @ 0x180130424
 * Callers:
 *     ?Create@CLiveTileDataProviderEventDispatcher@@SAJPEAVCTileModel@@PEAPEAV1@@Z @ 0x180130370 (-Create@CLiveTileDataProviderEventDispatcher@@SAJPEAVCTileModel@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??0CLiveTileDataProviderEventDispatcher@@QEAA@PEAUHWND__@@PEAVCTileModel@@@Z @ 0x1801304E8 (--0CLiveTileDataProviderEventDispatcher@@QEAA@PEAUHWND__@@PEAVCTileModel@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

CLiveTileDataProviderEventDispatcher **__fastcall Microsoft::WRL::Details::Make<CLiveTileDataProviderEventDispatcher,HWND__ * &,CTileModel * &>(
        CLiveTileDataProviderEventDispatcher **a1,
        HWND *a2,
        struct CTileModel **a3)
{
  CLiveTileDataProviderEventDispatcher *v6; // rax
  CLiveTileDataProviderEventDispatcher *v7; // rbp

  *a1 = 0LL;
  v6 = (CLiveTileDataProviderEventDispatcher *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CLiveTileDataProviderEventDispatcher::CLiveTileDataProviderEventDispatcher(v6, *a2, *a3);
    if ( *a1 )
      (*(void (__fastcall **)(CLiveTileDataProviderEventDispatcher *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
