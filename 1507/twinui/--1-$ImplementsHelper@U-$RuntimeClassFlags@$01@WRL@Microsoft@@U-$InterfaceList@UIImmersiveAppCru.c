/*
 * XREFs of ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveAppCrusherNotification@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UIMsaWindowManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801B8E30
 * Callers:
 *     _Microsoft::WRL::Details::ImplementsHelper_Microsoft::WRL::RuntimeClassFlags_2__Microsoft::WRL::Details::InterfaceList_CImmersiveShellComponentWithGITSite_Microsoft::WRL::Details::InterfaceList_IImmersiveAppCrusherNotification_Microsoft::WRL::Details::InterfaceList_IImmersiveMonitorNotification_Microsoft::WRL::Details::InterfaceList_IMsaWindowManager_Microsoft::WRL::Details::InterfaceList_Microsoft::WRL::FtmBase_Microsoft::WRL::Details::Nil__________0_1_::_ImplementsHelper_Microsoft::WRL::RuntimeClassFlags_2__Microsoft::WRL::Details::InterfaceList_CImmersiveShellComponentWithGITSite_Microsoft::WRL::Details::InterfaceList_IImmersiveAppCrusherNotification_Microsoft::WRL::Details::InterfaceList_IImmersiveMonitorNotification_Microsoft::WRL::Details::InterfaceList_IMsaWindowManager_Microsoft::WRL::Details::InterfaceList_Microsoft::WRL::FtmBase_Microsoft::WRL::Details::Nil__________0_1__::_1_::dtor$1 @ 0x1801671E1 (_Microsoft--WRL--Details--ImplementsHelper_Microsoft--WRL--RuntimeClassFlags_2__Mic_ea_1801671E1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IMsaWindowManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,1,0>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IMsaWindowManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,1,0>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 40));
}
