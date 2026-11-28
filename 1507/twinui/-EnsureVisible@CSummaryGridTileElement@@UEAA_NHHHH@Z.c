/*
 * XREFs of ?EnsureVisible@CSummaryGridTileElement@@UEAA_NHHHH@Z @ 0x1802DD510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CSummaryGridTileElement::EnsureVisible(CSummaryGridTileElement *this, int a2, int a3, int a4, int a5)
{
  return *((_BYTE *)this + 424) && DirectUI::Element::EnsureVisible(this, a2, a3, a4, a5);
}
