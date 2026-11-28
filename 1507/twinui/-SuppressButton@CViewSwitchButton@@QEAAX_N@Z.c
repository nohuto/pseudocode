/*
 * XREFs of ?SuppressButton@CViewSwitchButton@@QEAAX_N@Z @ 0x1802EFFF4
 * Callers:
 *     ?_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z @ 0x180130D94 (-_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CViewSwitchButton::SuppressButton(CViewSwitchButton *this, char a2)
{
  if ( *((_BYTE *)this + 377) != a2 )
  {
    *((_BYTE *)this + 377) = a2;
    DirectUI::Element::SetAccessible(this, a2 == 0);
    DirectUI::Element::SetActive(this, *((_BYTE *)this + 377) == 0 ? 0xF : 0);
    if ( *((_BYTE *)this + 377) )
    {
      *((_BYTE *)this + 378) = 0;
      DirectUI::TouchButton::SetPressed(this, 0);
    }
  }
}
