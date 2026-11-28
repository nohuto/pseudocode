/*
 * XREFs of ?Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180275120
 * Callers:
 *     <none>
 * Callees:
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180274DFC (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 */

__int64 __fastcall CDefView::Drop(CDefView *this, IUnknown *a2, unsigned int a3, struct _POINTL a4, unsigned int *a5)
{
  return CDVDropTarget::Drop((CDefView *)((char *)this + 384), a2, a3, a4, a5);
}
