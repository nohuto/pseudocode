/*
 * XREFs of ?OnInput@CSummaryGridTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802DD8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Activate@CSummaryGridTileElement@@AEAAX_N@Z @ 0x1802DDD04 (-_Activate@CSummaryGridTileElement@@AEAAX_N@Z.c)
 *     ?OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18057E4E0 (-OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 */

void __fastcall CSummaryGridTileElement::OnInput(CTileTapBehavior **this, struct DirectUI::InputEvent *a2)
{
  CTileTapBehavior *v4; // rcx

  if ( *((_DWORD *)a2 + 3) <= 1u
    && !*((_BYTE *)a2 + 8)
    && *((_DWORD *)a2 + 4) == 1
    && !*((_DWORD *)a2 + 5)
    && (*((_WORD *)a2 + 16) == 32
     || DirectUI::TouchButton::GetHandleEnter((DirectUI::TouchButton *)this) && *((_WORD *)a2 + 16) == 13) )
  {
    CSummaryGridTileElement::_Activate((CSummaryGridTileElement *)this, 1);
    *((_BYTE *)a2 + 8) = 1;
  }
  v4 = this[54];
  if ( v4 )
    CTileTapBehavior::OnInput(v4, (struct DirectUI::Element *)this, a2);
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::TouchButton::OnInput((DirectUI::TouchButton *)this, a2);
}
