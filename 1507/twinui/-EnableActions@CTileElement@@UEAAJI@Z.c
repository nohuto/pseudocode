/*
 * XREFs of ?EnableActions@CTileElement@@UEAAJI@Z @ 0x18034BCD0
 * Callers:
 *     ?EnableActions@CGridTileElement@@UEAAJI@Z @ 0x180346040 (-EnableActions@CGridTileElement@@UEAAJI@Z.c)
 * Callees:
 *     ?_UpdateMouseVisuals@CTileElement@@IEAAX_N@Z @ 0x18034D230 (-_UpdateMouseVisuals@CTileElement@@IEAAX_N@Z.c)
 *     ?SetEnabled@CTileTapBehavior@@QEAAX_N@Z @ 0x18057E6C8 (-SetEnabled@CTileTapBehavior@@QEAAX_N@Z.c)
 */

__int64 __fastcall CTileElement::EnableActions(CTileElement *this, char a2)
{
  bool MouseWithin; // al

  if ( (a2 & 1) != 0 )
    *(_BYTE *)(*((_QWORD *)this + 13) + 28LL) = 1;
  if ( (a2 & 0x10) != 0 )
    CTileTapBehavior::SetEnabled(*((CTileTapBehavior **)this + 14), 1);
  if ( (a2 & 4) != 0 )
  {
    *((_BYTE *)this + 137) = 1;
    MouseWithin = DirectUI::Element::GetMouseWithin((CTileElement *)((char *)this - 360));
    CTileElement::_UpdateMouseVisuals((CTileElement *)((char *)this - 360), MouseWithin);
  }
  return 0LL;
}
