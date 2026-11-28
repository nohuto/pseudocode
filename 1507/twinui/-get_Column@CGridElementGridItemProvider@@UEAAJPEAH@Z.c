/*
 * XREFs of ?get_Column@CGridElementGridItemProvider@@UEAAJPEAH@Z @ 0x180580620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridElementGridItemProvider::get_Column(CGridElementGridItemProvider *this, int *a2)
{
  if ( !a2 )
    return -2147024809;
  *a2 = 0;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke((__int64)this - 32, 24, a2);
}
