/*
 * XREFs of ?get_CanSelectMultiple@CGridRootSelectionProvider@@UEAAJPEAH@Z @ 0x1803038F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridRootSelectionProvider::get_CanSelectMultiple(CGridRootSelectionProvider *this, int *a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 67, a2);
}
