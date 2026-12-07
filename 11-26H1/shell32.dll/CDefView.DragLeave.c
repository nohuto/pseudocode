/*
 * XREFs of ?DragLeave@CDefView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ
 */

__int64 __fastcall CDefView::DragLeave(CDefView *this)
{
  return CDVDropTarget::DragLeave((CDefView *)((char *)this + 480));
}
