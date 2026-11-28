/*
 * XREFs of ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x180505B40
 * Callers:
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x180509780 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 * Callees:
 *     ?GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ @ 0x180504ABC (-GetActiveTime@CHardwareButtonFlyout@@QEAAKXZ.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180505CD0 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 */

void __fastcall CHardwareButtonFlyout::OnMtcVisibilityChanged(CHardwareButtonFlyout *this, char a2)
{
  UINT ActiveTime; // eax

  if ( DirectUI::Element::GetMouseWithin(*((DirectUI::Element **)this + 6)) )
  {
    if ( a2 )
    {
      CHardwareButtonFlyout::RefreshFlyoutWindow(this, 0xFFFFFFFF);
    }
    else
    {
      ActiveTime = CHardwareButtonFlyout::GetActiveTime(this);
      SetTimer(*((HWND *)this + 8), 0x64uLL, ActiveTime, 0LL);
    }
  }
  CHardwareButtonFlyout::SetActiveTime(this);
}
