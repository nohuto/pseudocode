/*
 * XREFs of ?OnItemTranslated@CViewGroup@@UEAAJPEAUIItem@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnItemMoved@CViewGroup@@UEAAJPEAUIItem@@0@Z
 */

// attributes: thunk
__int64 __fastcall CViewGroup::OnItemTranslated(CViewGroup *this, struct IUnknown *a2, IUnknown *a3)
{
  return CViewGroup::OnItemMoved(this, a2, a3);
}
