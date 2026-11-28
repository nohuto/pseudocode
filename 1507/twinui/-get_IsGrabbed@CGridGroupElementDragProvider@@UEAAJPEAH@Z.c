/*
 * XREFs of ?get_IsGrabbed@CGridGroupElementDragProvider@@UEAAJPEAH@Z @ 0x1803050F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridGroupElementDragProvider::get_IsGrabbed(CGridGroupElementDragProvider *this, int *a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 13, a2);
}
