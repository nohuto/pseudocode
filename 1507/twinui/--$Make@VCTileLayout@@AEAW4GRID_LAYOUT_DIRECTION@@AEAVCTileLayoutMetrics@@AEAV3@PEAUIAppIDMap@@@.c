/*
 * XREFs of ??$Make@VCTileLayout@@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@AEAV3@PEAUIAppIDMap@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileLayout@@@12@AEAW4GRID_LAYOUT_DIRECTION@@AEAVCTileLayoutMetrics@@1$$QEAPEAUIAppIDMap@@@Z @ 0x1801206F8
 * Callers:
 *     CApplicationStartMenuTileLayout_Create @ 0x1801207B0 (CApplicationStartMenuTileLayout_Create.c)
 *     ?Clone@CTileLayout@@UEAAJPEAPEAUIGridLayout@@@Z @ 0x180594660 (-Clone@CTileLayout@@UEAAJPEAPEAUIGridLayout@@@Z.c)
 *     CApplicationTileLayout_Create @ 0x180597A30 (CApplicationTileLayout_Create.c)
 *     CListTileLayout_Create @ 0x180597B00 (CListTileLayout_Create.c)
 *     CSearchTileLayout_Create @ 0x180597BD0 (CSearchTileLayout_Create.c)
 *     CSummaryGridLayout_Create @ 0x180597CB4 (CSummaryGridLayout_Create.c)
 * Callees:
 *     ??0CTileLayout@@QEAA@W4GRID_LAYOUT_DIRECTION@@AEBVCTileLayoutMetrics@@1PEAUIAppIDMap@@@Z @ 0x180118400 (--0CTileLayout@@QEAA@W4GRID_LAYOUT_DIRECTION@@AEBVCTileLayoutMetrics@@1PEAUIAppIDMap@@@Z.c)
 *     ?Attach@?$ComPtr@VCTileLayout@@@WRL@Microsoft@@QEAAXPEAVCTileLayout@@@Z @ 0x18012077C (-Attach@-$ComPtr@VCTileLayout@@@WRL@Microsoft@@QEAAXPEAVCTileLayout@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CTileLayout,enum GRID_LAYOUT_DIRECTION &,CTileLayoutMetrics &,CTileLayoutMetrics &,IAppIDMap *>(
        _QWORD *a1,
        int *a2,
        __int64 a3,
        _OWORD *a4,
        __int64 *a5)
{
  void *v9; // rax
  __int64 v10; // rax

  *a1 = 0LL;
  v9 = operator new(0x240uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CTileLayout::CTileLayout((__int64)v9, *a2, a3, a4, *a5);
    Microsoft::WRL::ComPtr<CTileLayout>::Attach(a1, v10);
  }
  return a1;
}
