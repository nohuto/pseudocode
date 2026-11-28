/*
 * XREFs of ?OnContextMenuDismiss@CDefView@@UEAAXXZ @ 0x180340070
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupAfterContextMenu@CDefView@@AEAAXXZ @ 0x180336364 (-CleanupAfterContextMenu@CDefView@@AEAAXXZ.c)
 */

void __fastcall CDefView::OnContextMenuDismiss(CDefView *this)
{
  CDefView::CleanupAfterContextMenu((CDefView *)((char *)this - 440));
  *((_DWORD *)this + 172) = 0;
}
