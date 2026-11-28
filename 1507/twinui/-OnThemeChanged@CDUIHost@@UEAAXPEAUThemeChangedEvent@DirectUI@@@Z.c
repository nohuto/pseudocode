/*
 * XREFs of ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x180505C30
 * Callers:
 *     <none>
 * Callees:
 *     ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x180505F90 (-ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?OnThemeChanged@CTransportControlsElement@@QEAAXXZ @ 0x1805092F0 (-OnThemeChanged@CTransportControlsElement@@QEAAXXZ.c)
 */

void __fastcall CDUIHost::OnThemeChanged(CHardwareButtonFlyout **this, struct DirectUI::ThemeChangedEvent *a2)
{
  CHardwareButtonFlyout *v3; // rcx

  DirectUI::HWNDElement::OnThemeChanged((DirectUI::HWNDElement *)this, a2);
  v3 = this[52];
  if ( v3 )
  {
    if ( *((_QWORD *)v3 + 4) )
    {
      CHardwareButtonFlyout::ReloadStyleSheet(v3);
      CTransportControlsElement::OnThemeChanged(*((CTransportControlsElement **)this[52] + 4));
    }
  }
}
