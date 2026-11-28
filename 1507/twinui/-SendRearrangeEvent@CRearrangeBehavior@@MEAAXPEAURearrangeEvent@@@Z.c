/*
 * XREFs of ?SendRearrangeEvent@CRearrangeBehavior@@MEAAXPEAURearrangeEvent@@@Z @ 0x18027EC00
 * Callers:
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z @ 0x18034DC2C (-_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z.c)
 * Callees:
 *     ??$HNew@UAsynchronousRearrangeEvent@@@DirectUI@@YAPEAUAsynchronousRearrangeEvent@@XZ @ 0x18027DE38 (--$HNew@UAsynchronousRearrangeEvent@@@DirectUI@@YAPEAUAsynchronousRearrangeEvent@@XZ.c)
 */

void __fastcall CRearrangeBehavior::SendRearrangeEvent(DirectUI::Element **this, struct RearrangeEvent *a2)
{
  _QWORD *v4; // rax

  v4 = DirectUI::HNew<AsynchronousRearrangeEvent>();
  if ( v4 )
  {
    v4[1] = AsynchronousRearrangeEvent::AsynchronousRearrange;
    *((_OWORD *)v4 + 2) = *(_OWORD *)a2;
    *((_OWORD *)v4 + 3) = *((_OWORD *)a2 + 1);
    *((_OWORD *)v4 + 4) = *((_OWORD *)a2 + 2);
    *((_OWORD *)v4 + 5) = *((_OWORD *)a2 + 3);
    v4[12] = *((_QWORD *)a2 + 8);
    DirectUI::Element::_PostEvent(this[5], (struct DirectUI::Event *)v4, 33784);
  }
}
