/*
 * XREFs of ?GetAdjacent@CStartPage@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x18029CA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CStartPage::GetAdjacent(
        CStartPage *this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  struct DirectUI::Element *result; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 192) )
    return DirectUI::Element::GetAdjacent(this, a2, a3, a4, a5);
  return result;
}
