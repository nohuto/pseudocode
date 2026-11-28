/*
 * XREFs of ?GetElement@CSaveActionBar@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180430F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveActionBar::GetElement(CSaveActionBar *this, struct DirectUI::Element **a2)
{
  struct DirectUI::Element *v2; // rax

  v2 = (struct DirectUI::Element *)*((_QWORD *)this + 71);
  *a2 = v2;
  return v2 == 0LL ? 0x80004005 : 0;
}
