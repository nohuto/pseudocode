/*
 * XREFs of ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z @ 0x180274DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1802746B4 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 */

__int64 __fastcall CDefView::DragOver(CDefView *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  return CDVDropTarget::DragOver((CDefView *)((char *)this + 384), a2, a3, a4);
}
