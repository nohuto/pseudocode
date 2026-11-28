/*
 * XREFs of ??$Make@VCPickerView@@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEAPEAUIAppIDMap@@W4Identifier@CSubView@@AEAPEAUIDeferredImageLoader@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerView@@@12@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEAPEAUIAppIDMap@@$$QEAW4Identifier@CSubView@@AEAPEAUIDeferredImageLoader@@@Z @ 0x1802C91C4
 * Callers:
 *     ?Create@CPickerView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VIEW_FLAGS@@AEBU_GUID@@PEAUIDeferredImageLoader@@PEAPEAUITileView@@@Z @ 0x1802C939C (-Create@CPickerView@@SAJPEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4TILE_VIEW_FL.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPickerView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4Identifier@CSubView@@PEAUIDeferredImageLoader@@@Z @ 0x1802C9284 (--0CPickerView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CPickerView,enum TILE_VIEW_FLAGS &,ITileUIFactory * &,enum DEVICE_SCALE_FACTOR &,IAppIDMap * &,enum CSubView::Identifier,IDeferredImageLoader * &>(
        __int64 *a1,
        unsigned int *a2,
        _QWORD *a3,
        unsigned int *a4,
        _QWORD *a5,
        _DWORD *a6,
        _QWORD *a7)
{
  void *v11; // rax
  __int64 v12; // rbp

  *a1 = 0LL;
  v11 = operator new(0x568uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v12 = CPickerView::CPickerView(v11, *a2, *a3, *a4, *a5, *a6, *a7);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v12;
  }
  return a1;
}
