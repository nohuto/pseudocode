/*
 * XREFs of ?Add@CGridTower@@UEAAJPEAPEAVElement@DirectUI@@I@Z @ 0x1802EAC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CGridTower::Add(CGridTower *this, struct DirectUI::Element **a2, unsigned int a3)
{
  *((_BYTE *)this + 264) = 0;
  return DirectUI::Element::Add(this, a2, a3);
}
