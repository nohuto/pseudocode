/*
 * XREFs of ?DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180274680
 * Callers:
 *     <none>
 * Callees:
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180274544 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 */

__int64 __fastcall CDefView::DragEnter(CDefView *this, IUnknown *a2, int a3, struct _POINTL a4)
{
  return CDVDropTarget::DragEnter((CDefView *)((char *)this + 384), a2, a3, a4);
}
