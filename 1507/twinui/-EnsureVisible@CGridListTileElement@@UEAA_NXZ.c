/*
 * XREFs of ?EnsureVisible@CGridListTileElement@@UEAA_NXZ @ 0x180358C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGridListTileElement::EnsureVisible(CGridListTileElement *this)
{
  bool result; // al

  *((_BYTE *)this + 384) = 1;
  result = DirectUI::Element::EnsureVisible((CGridListTileElement *)((char *)this - 368));
  *((_BYTE *)this + 384) = 0;
  return result;
}
