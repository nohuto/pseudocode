/*
 * XREFs of ?Insert@CGridTower@@UEAAJPEAPEAVElement@DirectUI@@II@Z @ 0x1802EAFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridTower::Insert(CGridTower *this, struct DirectUI::Element **a2, unsigned int a3, unsigned int a4)
{
  *((_BYTE *)this + 264) = 0;
  return DirectUI::Element::Insert(this, a2, a3, a4);
}
