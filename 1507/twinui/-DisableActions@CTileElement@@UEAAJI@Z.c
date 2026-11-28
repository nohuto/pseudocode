/*
 * XREFs of ?DisableActions@CTileElement@@UEAAJI@Z @ 0x18034BC60
 * Callers:
 *     ?DisableActions@CGridTileElement@@UEAAJI@Z @ 0x180345EF0 (-DisableActions@CGridTileElement@@UEAAJI@Z.c)
 * Callees:
 *     ?_UpdateMouseVisuals@CTileElement@@IEAAX_N@Z @ 0x18034D230 (-_UpdateMouseVisuals@CTileElement@@IEAAX_N@Z.c)
 *     ?SetEnabled@CTileTapBehavior@@QEAAX_N@Z @ 0x18057E6C8 (-SetEnabled@CTileTapBehavior@@QEAAX_N@Z.c)
 */

__int64 __fastcall CTileElement::DisableActions(CTileElement *this, char a2)
{
  bool MouseWithin; // al

  if ( (a2 & 1) != 0 )
    *(_BYTE *)(*((_QWORD *)this + 13) + 28LL) = 0;
  if ( (a2 & 0x10) != 0 )
    CTileTapBehavior::SetEnabled(*((CTileTapBehavior **)this + 14), 0);
  if ( (a2 & 4) != 0 )
  {
    *((_BYTE *)this + 137) = 0;
    MouseWithin = DirectUI::Element::GetMouseWithin((CTileElement *)((char *)this - 360));
    CTileElement::_UpdateMouseVisuals((CTileElement *)((char *)this - 360), MouseWithin);
  }
  return 0LL;
}
