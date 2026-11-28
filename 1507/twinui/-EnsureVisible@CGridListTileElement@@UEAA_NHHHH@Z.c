/*
 * XREFs of ?EnsureVisible@CGridListTileElement@@UEAA_NHHHH@Z @ 0x180358BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGridListTileElement::EnsureVisible(CGridListTileElement *this, int a2, int a3, int a4, int a5)
{
  return *((_BYTE *)this + 752) && DirectUI::Element::EnsureVisible(this, a2, a3, a4, a5);
}
