/*
 * XREFs of ?InvalidateZoomOptions@CTileView@@UEAAJXZ @ 0x1802CF1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileView::InvalidateZoomOptions(CTileView *this)
{
  return CZoom::EnableSemanticVisuals((CZoom *)(*((_QWORD *)this + 2 * *((int *)this + 252) + 39) + 344LL));
}
