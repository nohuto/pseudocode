/*
 * XREFs of ?SetSnapPoints@CTileView@@UEAAJPEAN_K@Z @ 0x18011A8A0
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 * Callees:
 *     ?InSummaryView@CTileView@@UEBA_NXZ @ 0x180118F40 (-InSummaryView@CTileView@@UEBA_NXZ.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?IsZoomInProgress@CZoom@@QEBA_NXZ @ 0x18011DE18 (-IsZoomInProgress@CZoom@@QEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::SetSnapPoints(CTileView *this, const double *a2, int a3)
{
  unsigned int v6; // ebx
  bool (__fastcall *v7)(CTileView *); // rsi
  bool v8; // al
  DirectUI::TouchScrollViewer *CurrentScrollViewer; // rax

  v6 = 0;
  if ( !CZoom::IsZoomInProgress((CZoom *)(*((_QWORD *)this + 2 * *((int *)this + 252) + 39) + 344LL)) )
  {
    v7 = *(bool (__fastcall **)(CTileView *))(*(_QWORD *)this + 352LL);
    if ( v7 == CTileView::InSummaryView )
      v8 = CTileView::InSummaryView(this);
    else
      v8 = v7(this);
    if ( !v8 )
    {
      CurrentScrollViewer = CTileView::_GetCurrentScrollViewer((CTileView *)((char *)this - 8));
      return (unsigned int)DirectUI::TouchScrollViewer::SetSnapPointCollectionX(CurrentScrollViewer, a2, a3);
    }
  }
  return v6;
}
