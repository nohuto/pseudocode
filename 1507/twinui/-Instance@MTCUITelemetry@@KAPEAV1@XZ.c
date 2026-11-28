/*
 * XREFs of ?Instance@MTCUITelemetry@@KAPEAV1@XZ @ 0x180505238
 * Callers:
 *     ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z @ 0x180503DD4 (--$Set_isAudioFlyout@_N@MTCUITelemetry@@SAX$$QEA_N@Z.c)
 *     ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x180504B74 (-HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180505CD0 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 *     ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4Telemetry_MTCUIButtons@0@@Z @ 0x1805088BC (--$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SAX$$QEAW4T.c)
 *     ??$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z @ 0x180508918 (--$MTCUIShown@AEAK@MTCUITelemetry@@SAXAEAK@Z.c)
 *     ?MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ @ 0x180508DF0 (-MTCUIDisappeared_@MTCUITelemetry@@QEAAXXZ.c)
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x18050916C (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x18050E02C (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnNextApp@CTransportControlsManager@@QEAAJXZ @ 0x18050E150 (-OnNextApp@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x18050E36C (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x18050E60C (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x18050FBA0 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180511A3C (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ??1Completer@?$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ @ 0x180504220 (--1Completer@-$static_lazy@VMTCUITelemetry@@@details@wil@@QEAA@XZ.c)
 */

struct MTCUITelemetry *MTCUITelemetry::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`MTCUITelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `MTCUITelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`MTCUITelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`MTCUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_180730918;
    v1 = &`MTCUITelemetry::Instance'::`2'::wrapper;
    qword_180730918 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<MTCUITelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct MTCUITelemetry *)Context;
}
