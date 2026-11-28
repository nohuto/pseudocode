/*
 * XREFs of ?OnMessage@CTransportControlsElement@@QEAAXI_K_J@Z @ 0x1805092D0
 * Callers:
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180507040 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18050DED0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 */

void __fastcall CTransportControlsElement::OnMessage(
        CTransportControlsElement *this,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4)
{
  CTransportControlsManager *v4; // rcx

  v4 = (CTransportControlsManager *)*((_QWORD *)this + 11);
  if ( v4 )
    CTransportControlsManager::OnMessage(v4, a2, a3, a4);
}
