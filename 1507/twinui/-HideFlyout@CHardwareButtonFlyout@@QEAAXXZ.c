/*
 * XREFs of ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x180504C28
 * Callers:
 *     ?TimerProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180507370 (-TimerProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180509F9C (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x18050916C (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 */

void __fastcall CHardwareButtonFlyout::HideFlyout(CHardwareButtonFlyout *this)
{
  if ( IsWindowVisible(*((HWND *)this + 7)) )
  {
    DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 41), (const unsigned __int16 *)&pszStr1);
    ShowWindow(*((HWND *)this + 7), 0);
    CTransportControlsElement::OnHideFlyout(*((CTransportControlsElement **)this + 4));
    KillTimer(*((HWND *)this + 8), 0x64uLL);
    KillTimer(*((HWND *)this + 8), 0x65uLL);
  }
}
