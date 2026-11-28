/*
 * XREFs of ?OnUnHosted@CGridListTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803597D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z @ 0x18035AC7C (-_UpdateOpacity@CGridListTileElement@@AEAAX_N@Z.c)
 *     ?SetHosted@LayeredSubtreeState@@QEAAJ_N@Z @ 0x180580280 (-SetHosted@LayeredSubtreeState@@QEAAJ_N@Z.c)
 */

void __fastcall CGridListTileElement::OnUnHosted(CGridListTileElement *this, struct DirectUI::Element *a2)
{
  DirectUI::TouchButton::OnUnHosted(this, a2);
  LayeredSubtreeState::SetHosted((CGridListTileElement *)((char *)this + 800), 0);
  if ( *((_BYTE *)this + 756) )
  {
    *((_BYTE *)this + 756) = 0;
    CGridListTileElement::_UpdateOpacity(this, 0);
    *((_BYTE *)this + 756) = 1;
  }
}
