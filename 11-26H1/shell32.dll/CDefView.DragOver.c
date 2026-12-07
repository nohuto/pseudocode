/*
 * XREFs of ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 */

__int64 __fastcall CDefView::DragOver(CDefView *this, BOOL a2, struct _POINTL a3, unsigned int *a4)
{
  return CDVDropTarget::DragOver((CDefView *)((char *)this + 480), a2, a3, a4);
}
