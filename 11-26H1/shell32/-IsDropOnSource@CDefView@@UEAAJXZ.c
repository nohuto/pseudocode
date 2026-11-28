/*
 * XREFs of ?IsDropOnSource@CDefView@@UEAAJXZ @ 0x18033E870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::IsDropOnSource(CDefView *this)
{
  return CDefView::IsMoveInSameFolder((CDefView *)((char *)this - 384));
}
