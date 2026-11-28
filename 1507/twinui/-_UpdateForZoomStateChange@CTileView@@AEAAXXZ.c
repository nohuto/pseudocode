/*
 * XREFs of ?_UpdateForZoomStateChange@CTileView@@AEAAXXZ @ 0x1802DA984
 * Callers:
 *     ?_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z @ 0x1802D7714 (-_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z.c)
 * Callees:
 *     ?IsZoomInProgress@CZoom@@QEBA_NXZ @ 0x18011DE18 (-IsZoomInProgress@CZoom@@QEBA_NXZ.c)
 */

void __fastcall CTileView::_UpdateForZoomStateChange(CTileView *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  char IsZoomInProgress; // al
  char v6; // dl

  v4 = *((_QWORD *)this + 2 * *((int *)this + 254) + 40);
  if ( *(float *)(v4 + 368) < 0.99900001
    || (IsZoomInProgress = CZoom::IsZoomInProgress((DirectUI::TouchScrollViewer **)(v4 + 344)), v6 = 0, IsZoomInProgress) )
  {
    v6 = 1;
  }
  CTileView::_HandleZoomStateChange(this, v6, a3);
}
