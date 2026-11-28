/*
 * XREFs of ?OnEvent@CGridListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803593F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateZOrderForChildren@CGridListTileElement@@AEAAXXZ @ 0x18035B528 (-_UpdateZOrderForChildren@CGridListTileElement@@AEAAXXZ.c)
 *     ?CancelTap@CTileTapBehavior@@QEAAXXZ @ 0x18057E454 (-CancelTap@CTileTapBehavior@@QEAAXXZ.c)
 */

void __fastcall CGridListTileElement::OnEvent(CTileTapBehavior **this, struct DirectUI::Event *a2)
{
  if ( !*((_DWORD *)a2 + 5) )
  {
    if ( *((_QWORD *)a2 + 1) == UpdateZOrderEvent::ZOrderEventId )
    {
      CGridListTileElement::_UpdateZOrderForChildren((CGridListTileElement *)this);
LABEL_6:
      *((_BYTE *)a2 + 16) = 1;
      goto LABEL_7;
    }
    if ( *((_QWORD *)a2 + 1) == SelfRevealingGestureEvent::SelfRevealingGesture )
    {
      CTileTapBehavior::CancelTap(this[60]);
      goto LABEL_6;
    }
  }
LABEL_7:
  DirectUI::TouchButton::OnEvent((DirectUI::TouchButton *)this, a2);
}
