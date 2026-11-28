/*
 * XREFs of ?OnHostInputDetected@CTileView@@UEAAXXZ @ 0x1802CFD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileView::OnHostInputDetected(CTileView *this)
{
  CTileView::_LockModelFromPreventableChangesOnInput((CTileView *)((char *)this - 8));
}
