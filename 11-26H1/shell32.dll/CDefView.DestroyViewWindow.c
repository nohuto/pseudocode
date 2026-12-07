/*
 * XREFs of ?DestroyViewWindow@CDefView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 */

__int64 __fastcall CDefView::DestroyViewWindow(CDefView *this)
{
  return CDefView::_DestroyView(this, 1);
}
