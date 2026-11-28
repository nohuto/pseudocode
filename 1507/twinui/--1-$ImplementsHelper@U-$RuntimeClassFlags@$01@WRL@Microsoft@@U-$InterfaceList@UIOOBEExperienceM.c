/*
 * XREFs of ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIOOBEExperienceManager@@U?$InterfaceList@UIImmersiveLayoutChanges@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801B8ED0
 * Callers:
 *     _Microsoft::WRL::Details::ImplementsHelper_Microsoft::WRL::RuntimeClassFlags_2__Microsoft::WRL::Details::InterfaceList_CImmersiveShellComponentWithGITSite_Microsoft::WRL::Details::InterfaceList_IOOBEExperienceManager_Microsoft::WRL::Details::InterfaceList_IImmersiveLayoutChanges_Microsoft::WRL::Details::InterfaceList_Microsoft::WRL::FtmBase_Microsoft::WRL::Details::Nil________0_1_::_ImplementsHelper_Microsoft::WRL::RuntimeClassFlags_2__Microsoft::WRL::Details::InterfaceList_CImmersiveShellComponentWithGITSite_Microsoft::WRL::Details::InterfaceList_IOOBEExperienceManager_Microsoft::WRL::Details::InterfaceList_IImmersiveLayoutChanges_Microsoft::WRL::Details::InterfaceList_Microsoft::WRL::FtmBase_Microsoft::WRL::Details::Nil________0_1__::_1_::dtor$1 @ 0x180164BF2 (_Microsoft--WRL--Details--ImplementsHelper_Microsoft--WRL--RuntimeClassFlags_2__Mic_ea_180164BF2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IOOBEExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IOOBEExperienceManager,Microsoft::WRL::Details::InterfaceList<IImmersiveLayoutChanges,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 32));
}
