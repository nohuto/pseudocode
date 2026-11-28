/*
 * XREFs of ??$Make@VCStartMenuView@@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEAPEAUIAppIDMap@@W4Identifier@CSubView@@AEAPEAUIDeferredImageLoader@@AEAPEAUIStartMenuViewSink@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStartMenuView@@@12@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEAPEAUIAppIDMap@@$$QEAW4Identifier@CSubView@@AEAPEAUIDeferredImageLoader@@AEAPEAUIStartMenuViewSink@@@Z @ 0x180130B60
 * Callers:
 *     ?Create@CStartMenuView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VIEW_FLAGS@@PEAUIDeferredImageLoader@@PEAUIStartMenuViewSink@@PEAPEAUITileView@@@Z @ 0x180130A78 (-Create@CStartMenuView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VIEW.c)
 * Callees:
 *     ??0CStartMenuView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4Identifier@CSubView@@PEAUIDeferredImageLoader@@PEAUIStartMenuViewSink@@@Z @ 0x180130C20 (--0CStartMenuView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CStartMenuView,enum TILE_VIEW_FLAGS &,ITileUIFactory * &,enum DEVICE_SCALE_FACTOR &,IAppIDMap * &,enum CSubView::Identifier,IDeferredImageLoader * &,IStartMenuViewSink * &>(
        __int64 *a1,
        unsigned int *a2,
        _QWORD *a3,
        unsigned int *a4,
        _QWORD *a5,
        _DWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  void *v12; // rax
  __int64 v13; // rbp

  *a1 = 0LL;
  v12 = operator new(0x570uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
  {
    v13 = CStartMenuView::CStartMenuView(v12, *a2, *a3, *a4, *a5, *a6, *a7, *a8);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v13;
  }
  return a1;
}
