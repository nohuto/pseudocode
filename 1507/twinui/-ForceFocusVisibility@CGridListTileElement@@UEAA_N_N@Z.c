/*
 * XREFs of ?ForceFocusVisibility@CGridListTileElement@@UEAA_N_N@Z @ 0x180358C30
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateEdgeHighlight@CGridListTileElement@@AEAAX_N@Z @ 0x18035AA00 (-_UpdateEdgeHighlight@CGridListTileElement@@AEAAX_N@Z.c)
 */

bool __fastcall CGridListTileElement::ForceFocusVisibility(CGridListTileElement *this, bool a2)
{
  *((_BYTE *)this + 393) = a2;
  CGridListTileElement::_UpdateEdgeHighlight((CGridListTileElement *)((char *)this - 360), a2);
  return 0;
}
