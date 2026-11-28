/*
 * XREFs of ?SetDimmedVisualColor@CAppSpaceElement@@QEAAXK@Z @ 0x18034F970
 * Callers:
 *     ?OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180346F30 (-OnEvent@CGridTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ @ 0x1803482D4 (-_AnimateAppSpaceFromPendingData@CGridTileElement@@AEAAJXZ.c)
 *     ?_UpdateVisualsForDim@CGridTileElement@@AEAAXXZ @ 0x180348E60 (-_UpdateVisualsForDim@CGridTileElement@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppSpaceElement::SetDimmedVisualColor(CAppSpaceElement *this)
{
  bool v1; // zf
  struct HGADGET__ *DisplayNode; // rax

  if ( CGridTileElement::s_clrDim != *((_DWORD *)this + 64) )
  {
    v1 = *((_BYTE *)this + 225) == 0;
    *((_DWORD *)this + 64) = CGridTileElement::s_clrDim;
    if ( !v1 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(this);
      InvalidateGadget(DisplayNode);
    }
  }
}
