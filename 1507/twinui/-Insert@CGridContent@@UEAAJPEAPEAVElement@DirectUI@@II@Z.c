/*
 * XREFs of ?Insert@CGridContent@@UEAAJPEAPEAVElement@DirectUI@@II@Z @ 0x1802DE530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridContent::Insert(
        CGridContent *this,
        struct DirectUI::Element **a2,
        unsigned int a3,
        unsigned int a4)
{
  *((_BYTE *)this + 240) = 0;
  return DirectUI::Element::Insert(this, a2, a3, a4);
}
