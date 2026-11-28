/*
 * XREFs of ??1?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCE20
 * Callers:
 *     _CDesktopPositioner::_RestorePosition_::_1_::dtor$1 @ 0x180162ACE (_CDesktopPositioner--_RestorePosition_--_1_--dtor$1.c)
 *     _FullScreenPositioner::DisplaySettingsChange_::_1_::dtor$0 @ 0x18016349D (_FullScreenPositioner--DisplaySettingsChange_--_1_--dtor$0.c)
 *     _FullScreenPositioner::ControlGainedHelper_::_1_::dtor$0 @ 0x180165537 (_FullScreenPositioner--ControlGainedHelper_--_1_--dtor$0.c)
 *     _FullScreenPositioner::SwitchToNonFullScreenApp_::_1_::dtor$0 @ 0x180165573 (_FullScreenPositioner--SwitchToNonFullScreenApp_--_1_--dtor$0.c)
 *     _FullScreenPositioner::OnApplicationViewChanged_::_1_::dtor$1 @ 0x1801655EC (_FullScreenPositioner--OnApplicationViewChanged_--_1_--dtor$1.c)
 *     _FullScreenPositioner::FullScreenViewGetsFocus_::_1_::dtor$0 @ 0x180266EA0 (_FullScreenPositioner--FullScreenViewGetsFocus_--_1_--dtor$0.c)
 *     _FullScreenPositioner::FullScreenViewGetsFocus_::_1_::dtor$3 @ 0x180266EC4 (_FullScreenPositioner--FullScreenViewGetsFocus_--_1_--dtor$3.c)
 *     _FullScreenPositioner::TabletModeChanged_::_1_::dtor$0 @ 0x1802672B1 (_FullScreenPositioner--TabletModeChanged_--_1_--dtor$0.c)
 *     _CDesktopPositioner::ControlGained_::_1_::dtor$6 @ 0x180494C9C (_CDesktopPositioner--ControlGained_--_1_--dtor$6.c)
 *     _CDesktopPositioner::ResizeView_::_1_::dtor$0 @ 0x180494ED4 (_CDesktopPositioner--ResizeView_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180079800 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@W.c)
 */

ApplicationViewOperation *__fastcall Microsoft::WRL::ComPtr<ApplicationViewOperation>::~ComPtr<ApplicationViewOperation>(
        ApplicationViewOperation **a1,
        volatile int *a2)
{
  ApplicationViewOperation *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (ApplicationViewOperation *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
                                         result,
                                         a2);
  }
  return result;
}
