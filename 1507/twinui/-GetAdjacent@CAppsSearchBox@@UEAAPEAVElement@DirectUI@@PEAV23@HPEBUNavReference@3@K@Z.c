/*
 * XREFs of ?GetAdjacent@CAppsSearchBox@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x18029CE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CAppsSearchBox::GetAdjacent(
        CAppsSearchBox *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  if ( a3 == 12 )
    return this;
  else
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
}
