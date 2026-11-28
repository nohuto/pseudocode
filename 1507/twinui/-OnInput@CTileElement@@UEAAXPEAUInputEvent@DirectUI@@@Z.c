/*
 * XREFs of ?OnInput@CTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18034C150
 * Callers:
 *     ?OnInput@CGridTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180347110 (-OnInput@CGridTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_UpdateTooltips@CTileElement@@IEAAXXZ @ 0x18034D4AC (-_UpdateTooltips@CTileElement@@IEAAXXZ.c)
 *     ?OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18057E4E0 (-OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 */

void __fastcall CTileElement::OnInput(CTileElement *this, struct DirectUI::InputEvent *a2)
{
  CTileTapBehavior *v4; // rcx

  v4 = (CTileTapBehavior *)*((_QWORD *)this + 59);
  if ( v4 )
    CTileTapBehavior::OnInput(v4, this, a2);
  if ( *((_DWORD *)a2 + 4) == 3 || !*((_DWORD *)a2 + 4) )
    CTileElement::_UpdateTooltips(this);
  DirectUI::TouchButton::OnInput(this, a2);
}
