/*
 * XREFs of ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180505CD0
 * Callers:
 *     ?OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z @ 0x180505B40 (-OnMtcVisibilityChanged@CHardwareButtonFlyout@@QEAAX_N@Z.c)
 *     ?OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180505BB0 (-OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x18050659C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x180509CE8 (-_OnPointerEvent@CTransportControlsElement@@QEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x180504B74 (-HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z.c)
 *     ?Instance@MTCUITelemetry@@KAPEAV1@XZ @ 0x180505238 (-Instance@MTCUITelemetry@@KAPEAV1@XZ.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180506F7C (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z @ 0x1805075C8 (-_IsAppMediaCommand@CHardwareButtonFlyout@@AEAA_NK@Z.c)
 *     ??$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z @ 0x180508918 (--$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x180509374 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18050E824 (-RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 */

void __fastcall CHardwareButtonFlyout::RefreshFlyoutWindow(CHardwareButtonFlyout *this, unsigned int a2)
{
  __int64 v2; // rbx
  char v5; // bp
  char v6; // bl
  wil::TraceLoggingProvider *v7; // rax
  MTCUITelemetry *v8; // rax
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 4);
  v9 = a2;
  v5 = *(_BYTE *)(v2 + 77);
  if ( !v5 )
  {
    if ( *(_QWORD *)(v2 + 88) )
    {
      CTransportControlsElement::SetAlbumArtImage((CTransportControlsElement *)v2, 0LL);
      if ( (int)CTransportControlsManager::RegisterWithSessionManager(*(CTransportControlsManager **)(v2 + 88)) >= 0 )
      {
        if ( *(_BYTE *)(v2 + 76) )
          MTCUITelemetry::MTCUIShown<unsigned long &>(&v9);
      }
    }
    *(_BYTE *)(v2 + 77) = 1;
  }
  if ( !CHardwareButtonFlyout::_IsAppMediaCommand(this, a2) || *(_BYTE *)(*((_QWORD *)this + 4) + 76LL) )
  {
    v6 = *(_BYTE *)(*((_QWORD *)this + 4) + 76LL);
    v7 = MTCUITelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
    {
      v8 = MTCUITelemetry::Instance();
      MTCUITelemetry::HardwareKeyPressed_(v8, a2, v6, v5);
    }
    CHardwareButtonFlyout::StartDismissTimer(this);
  }
}
