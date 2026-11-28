/*
 * XREFs of CGroupBasedSummaryViewProvider_Create @ 0x18011FAF4
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@K@Z @ 0x1802B0664 (-SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation.c)
 * Callees:
 *     ??0CGroupBasedSummaryViewProvider@@QEAA@PEAUIGridLayout@@PEAUITileViewSink@@@Z @ 0x18012046C (--0CGroupBasedSummaryViewProvider@@QEAA@PEAUIGridLayout@@PEAUITileViewSink@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CGroupBasedSummaryViewProvider_Create(
        struct IGridLayout *a1,
        struct ITileViewSink *a2,
        CGroupBasedSummaryViewProvider **a3)
{
  unsigned int v3; // ebx
  CGroupBasedSummaryViewProvider *v7; // rax
  CGroupBasedSummaryViewProvider *v8; // rax

  v3 = 0;
  *a3 = 0LL;
  v7 = (CGroupBasedSummaryViewProvider *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v8 = CGroupBasedSummaryViewProvider::CGroupBasedSummaryViewProvider(v7, a1, a2)) != 0LL )
    *a3 = v8;
  else
    return (unsigned int)-2147024882;
  return v3;
}
