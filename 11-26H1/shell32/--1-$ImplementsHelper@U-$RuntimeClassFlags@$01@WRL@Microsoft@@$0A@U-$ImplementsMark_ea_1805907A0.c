/*
 * XREFs of ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@UIServiceProvider@@UILaunchSourceViewSizePreference@@UILaunchSourceAppUserModelId@@VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1805907A0
 * Callers:
 *     ??1CSourceViewSizePreference@@UEAA@XZ @ 0x1805907C8 (--1CSourceViewSizePreference@@UEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProvider@@UILaunchSourceViewSizePreference@@UILaunchSourceAppUserModelId@@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180590800 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@UIServiceProv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ILaunchSourceViewSizePreference,ILaunchSourceAppUserModelId,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ILaunchSourceViewSizePreference,ILaunchSourceAppUserModelId,Microsoft::WRL::FtmBase>(
        CWRLObjectWithGITSite *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
