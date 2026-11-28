/*
 * XREFs of ?SetUseDimmedVisual@CGridListTileElement@@UEAAX_N@Z @ 0x180359DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z @ 0x18035AC7C (-_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z.c)
 */

void __fastcall CGridListTileElement::SetUseDimmedVisual(CGridListTileElement *this, char a2)
{
  if ( *((_BYTE *)this + 340) != a2 )
  {
    *((_BYTE *)this + 340) = a2;
    CGridListTileElement::_UpdateOpacity((CGridListTileElement *)((char *)this - 416), 1);
  }
}
