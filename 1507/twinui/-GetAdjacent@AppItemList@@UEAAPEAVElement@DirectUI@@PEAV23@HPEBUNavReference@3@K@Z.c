/*
 * XREFs of ?GetAdjacent@AppItemList@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180278210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
struct DirectUI::Element *__fastcall AppItemList::GetAdjacent(
        AppItemList *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  return DirectUI::Selector::GetAdjacent(this, a2, a3, a4, a5);
}
