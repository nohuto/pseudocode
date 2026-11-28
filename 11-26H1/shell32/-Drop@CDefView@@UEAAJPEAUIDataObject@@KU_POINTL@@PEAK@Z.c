/*
 * XREFs of ?Drop@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180337D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::Drop(CDefView *this, IUnknown *a2, int a3, struct _POINTL a4, unsigned int *a5)
{
  return CDVDropTarget::Drop((CDefView *)((char *)this + 480), a2, a3, a4, a5);
}
