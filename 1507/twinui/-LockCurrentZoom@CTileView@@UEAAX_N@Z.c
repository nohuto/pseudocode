/*
 * XREFs of ?LockCurrentZoom@CTileView@@UEAAX_N@Z @ 0x1802CF520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileView::LockCurrentZoom(CTileView *this, bool a2)
{
  CZoom::LockCurrentZoom((CZoom *)(*((_QWORD *)this + 2 * *((int *)this + 246) + 36) + 344LL), a2);
}
