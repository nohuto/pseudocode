/*
 * XREFs of ?GetAdjacent@CViewSwitchButton@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1802EF8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CViewSwitchButton::GetAdjacent(
        CViewSwitchButton *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  if ( ((a3 - 8) & 0xFFFFFFFD) != 0 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  else
    return this;
}
