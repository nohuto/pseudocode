/*
 * XREFs of ??1?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801B8208
 * Callers:
 *     _Microsoft::WRL::Details::ImplementsHelper_Microsoft::WRL::RuntimeClassFlags_2__Microsoft::WRL::Details::InterfaceList_CImmersiveShellComponentWithGITSite_Microsoft::WRL::Details::InterfaceList_IComponentUIPlugin_Microsoft::WRL::Details::InterfaceList_Microsoft::WRL::FtmBase_Microsoft::WRL::Details::Nil______0_1_::_ImplementsHelper_Microsoft::WRL::RuntimeClassFlags_2__Microsoft::WRL::Details::InterfaceList_CImmersiveShellComponentWithGITSite_Microsoft::WRL::Details::InterfaceList_IComponentUIPlugin_Microsoft::WRL::Details::InterfaceList_Microsoft::WRL::FtmBase_Microsoft::WRL::Details::Nil______0_1__::_1_::dtor$1 @ 0x180164BAE (_Microsoft--WRL--Details--ImplementsHelper_Microsoft--WRL--RuntimeClassFlags_2__Mic_ea_180164BAE.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UIRandomAccessStream@Streams@Storage@Windows@@U?$InterfaceList@UIInputStream@Streams@Storage@Windows@@U?$InterfaceList@UIOutputStream@Streams@Storage@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1805AACBC (--1-$RuntimeClass@U-$InterfaceList@UIRandomAccessStream@Streams@Storage@Windows@@U-$InterfaceLis.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 24));
}
