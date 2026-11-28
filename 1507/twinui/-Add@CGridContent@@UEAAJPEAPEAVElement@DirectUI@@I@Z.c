/*
 * XREFs of ?Add@CGridContent@@UEAAJPEAPEAVElement@DirectUI@@I@Z @ 0x1802DE1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridContent::Add(CGridContent *this, struct DirectUI::Element **a2, unsigned int a3)
{
  *((_BYTE *)this + 240) = 0;
  return DirectUI::Element::Add(this, a2, a3);
}
