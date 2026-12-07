/*
 * XREFs of ?DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 */

__int64 __fastcall CDefView::DragEnter(CDefView *this, IUnknown *a2, int a3, struct _POINTL a4, unsigned int *a5)
{
  return CDVDropTarget::DragEnter((CDefView *)((char *)this + 480), a2, a3, a4, a5);
}
