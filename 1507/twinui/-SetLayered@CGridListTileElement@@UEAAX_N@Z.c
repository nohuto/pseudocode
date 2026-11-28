/*
 * XREFs of ?SetLayered@CGridListTileElement@@UEAAX_N@Z @ 0x180359C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z @ 0x18035AC7C (-_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z.c)
 *     ?SetLayered@LayeredSubtreeState@@QEAAJ_N@Z @ 0x1805802A0 (-SetLayered@LayeredSubtreeState@@QEAAJ_N@Z.c)
 */

void __fastcall CGridListTileElement::SetLayered(CGridListTileElement *this, bool a2)
{
  LayeredSubtreeState::SetLayered((CGridListTileElement *)((char *)this + 432), a2);
  if ( a2 )
  {
    if ( *((_BYTE *)this + 388) )
      CGridListTileElement::_UpdateOpacity((CGridListTileElement *)((char *)this - 368), 0);
  }
}
