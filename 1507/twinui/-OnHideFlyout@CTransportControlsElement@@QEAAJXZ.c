/*
 * XREFs of ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x18050916C
 * Callers:
 *     ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x180504C28 (-HideFlyout@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@MTCUITelemetry@@KAPEAV1@XZ @ 0x180505238 (-Instance@MTCUITelemetry@@KAPEAV1@XZ.c)
 *     ?MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ @ 0x180508DF0 (-MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ.c)
 *     ?SetVisible@CTransportControlsElement@@QEAAX_N@Z @ 0x180509780 (-SetVisible@CTransportControlsElement@@QEAAX_N@Z.c)
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18050FE84 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 */

__int64 __fastcall CTransportControlsElement::OnHideFlyout(CTransportControlsElement *this)
{
  unsigned int v1; // ebx
  wil::TraceLoggingProvider *v3; // rax
  MTCUITelemetry *v4; // rax
  CTransportControlsManager *v5; // rcx

  v1 = 0;
  if ( *((_BYTE *)this + 77) )
  {
    *((_BYTE *)this + 77) = 0;
    if ( *((_BYTE *)this + 76) )
    {
      v3 = MTCUITelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v3) )
      {
        v4 = MTCUITelemetry::Instance();
        MTCUITelemetry::MTCUIDisappeared_(v4);
      }
    }
    CTransportControlsElement::SetVisible(this, 0);
    v5 = (CTransportControlsManager *)*((_QWORD *)this + 11);
    if ( v5 )
      return (unsigned int)CTransportControlsManager::UnregisterWithSessionManager(v5);
  }
  return v1;
}
