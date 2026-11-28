/*
 * XREFs of ?FrameMouseWheelEvent@CTileView@@UEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1802CDD10
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ProcessMouseScrollWheelZoom@CTileView@@AEAAXFMM@Z @ 0x1802D8EA0 (-_ProcessMouseScrollWheelZoom@CTileView@@AEAAXFMM@Z.c)
 *     ?MapInputToZoomTarget@CZoom@@QEAAXPEAVElement@DirectUI@@AEBUCPoint@Geometry@@PEAM2@Z @ 0x1802DFCC0 (-MapInputToZoomTarget@CZoom@@QEAAXPEAVElement@DirectUI@@AEBUCPoint@Geometry@@PEAM2@Z.c)
 *     ?OnInput@CViewSwitchButtonManager@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802F1F98 (-OnInput@CViewSwitchButtonManager@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 */

void __fastcall CTileView::FrameMouseWheelEvent(DirectUI::TouchScrollViewer **this, struct DirectUI::MouseEvent *a2)
{
  DirectUI::TouchScrollViewer *CurrentScrollViewer; // rax
  struct DirectUI::Element *v5; // rdx
  struct DirectUI::TouchScrollViewer *v6; // rdi
  DirectUI::TouchScrollViewer *v7; // rax
  float v8; // [rsp+60h] [rbp+8h] BYREF
  float v9; // [rsp+70h] [rbp+18h] BYREF
  int v10; // [rsp+78h] [rbp+20h] BYREF
  int v11; // [rsp+7Ch] [rbp+24h]

  DirectUI::TouchScrollViewer::SetContact(this[43], 0xFFFFFFFD, 1);
  CurrentScrollViewer = CTileView::_GetCurrentScrollViewer((CTileView *)(this - 1));
  DirectUI::TouchScrollViewer::SetContact(CurrentScrollViewer, 0xFFFFFFFD, 0);
  if ( *((_BYTE *)this + 1340) )
  {
    *((_BYTE *)a2 + 8) = 1;
  }
  else if ( (*((_BYTE *)a2 + 44) & 8) != 0 )
  {
    v5 = *(struct DirectUI::Element **)a2;
    v9 = 0.0;
    v8 = 0.0;
    *((_BYTE *)a2 + 8) = 1;
    v10 = *((_DWORD *)a2 + 8);
    v11 = *((_DWORD *)a2 + 9);
    CZoom::MapInputToZoomTarget(
      (DirectUI::TouchScrollViewer *)((char *)this[2 * *((int *)this + 252) + 39] + 344),
      v5,
      (const struct Geometry::CPoint *)&v10,
      &v9,
      &v8);
    CTileView::_ProcessMouseScrollWheelZoom((CTileView *)(this - 1), *((_WORD *)a2 + 24), v9, v8);
  }
  else
  {
    v6 = CTileView::_GetCurrentScrollViewer((CTileView *)(this - 1));
    (*(void (__fastcall **)(struct DirectUI::TouchScrollViewer *, struct DirectUI::MouseEvent *))(*(_QWORD *)v6 + 72LL))(
      v6,
      a2);
  }
  CViewSwitchButtonManager::OnInput((CViewSwitchButtonManager *)(this + 127), a2);
  v7 = CTileView::_GetCurrentScrollViewer((CTileView *)(this - 1));
  DirectUI::TouchScrollViewer::SetContact(v7, 0xFFFFFFFD, 1);
}
