/*
 * XREFs of ?GetElement@CBasketActionBar@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180430EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBasketActionBar::GetElement(CBasketActionBar *this, struct DirectUI::Element **a2)
{
  struct DirectUI::Element *v2; // rax

  v2 = (struct DirectUI::Element *)*((_QWORD *)this + 76);
  *a2 = v2;
  return v2 == 0LL ? 0x80004005 : 0;
}
