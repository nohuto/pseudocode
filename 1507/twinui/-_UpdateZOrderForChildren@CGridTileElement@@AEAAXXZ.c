/*
 * XREFs of ?_UpdateZOrderForChildren@CGridTileElement@@AEAAXXZ @ 0x180348F40
 * Callers:
 *     ?OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180346F30 (-OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_LayerSelectionElements@CTileBrandingElement@@AEAAX_N@Z @ 0x180356634 (-_LayerSelectionElements@CTileBrandingElement@@AEAAX_N@Z.c)
 *     ?SelectableTileSortChildrenZOrder@@YAXPEAVElement@DirectUI@@@Z @ 0x18059D3DC (-SelectableTileSortChildrenZOrder@@YAXPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CGridTileElement::_UpdateZOrderForChildren(CGridTileElement *this)
{
  CTileBrandingElement *v2; // rcx

  v2 = (CTileBrandingElement *)*((_QWORD *)this + 54);
  if ( v2 )
  {
    if ( *((_BYTE *)v2 + 272) )
      CTileBrandingElement::_LayerSelectionElements(v2, 1);
    DirectUI::Element::SortChildren(
      *((DirectUI::Element **)this + 54),
      (int (*)(const void *, const void *))CTileBrandingElement::s_SortChildrenProc);
    SelectableTileSortChildrenZOrder(*((struct DirectUI::Element **)this + 54));
  }
}
