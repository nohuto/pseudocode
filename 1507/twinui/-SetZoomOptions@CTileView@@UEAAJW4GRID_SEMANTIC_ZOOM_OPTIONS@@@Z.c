/*
 * XREFs of ?SetZoomOptions@CTileView@@UEAAJW4GRID_SEMANTIC_ZOOM_OPTIONS@@@Z @ 0x18011AC40
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?UpdateUIASemanticZoomState@CZoom@@QEAAXXZ @ 0x18011D790 (-UpdateUIASemanticZoomState@CZoom@@QEAAXXZ.c)
 *     ?UpdateZoomButtonEnabled@CZoom@@QEAAXXZ @ 0x18011DD34 (-UpdateZoomButtonEnabled@CZoom@@QEAAXXZ.c)
 */

__int64 __fastcall CTileView::SetZoomOptions(__int64 a1, int a2)
{
  __int64 v2; // rbx
  DirectUI::TouchScrollViewer *CurrentScrollViewer; // rax

  v2 = a1 - 8;
  *(_DWORD *)(*(_QWORD *)(a1 - 8 + 16 * (*(int *)(a1 - 8 + 1016) + 20LL)) + 556LL) = a2;
  CurrentScrollViewer = CTileView::_GetCurrentScrollViewer((CTileView *)(a1 - 8));
  DirectUI::TouchScrollViewer::SetManipulationVerticalAlignment(CurrentScrollViewer, 2);
  CZoom::UpdateZoomButtonEnabled((CZoom *)(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 344LL));
  CZoom::UpdateUIASemanticZoomState((CZoom *)(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 344LL));
  return CZoom::EnableSemanticVisuals((CZoom *)(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 344LL));
}
