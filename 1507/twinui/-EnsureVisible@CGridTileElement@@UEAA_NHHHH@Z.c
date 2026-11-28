/*
 * XREFs of ?EnsureVisible@CGridTileElement@@UEAA_NHHHH@Z @ 0x1803461B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGridTileElement::EnsureVisible(CGridTileElement *this, int a2, int a3, int a4, int a5)
{
  return *((_BYTE *)this + 792) && DirectUI::Element::EnsureVisible(this, a2, a3, a4, a5);
}
