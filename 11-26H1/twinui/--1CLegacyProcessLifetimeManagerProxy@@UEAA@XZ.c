/*
 * XREFs of ??1CLegacyProcessLifetimeManagerProxy@@UEAA@XZ @ 0x1800FCE78
 * Callers:
 *     ??_GCLegacyProcessLifetimeManagerProxy@@UEAAPEAXI@Z @ 0x1800C59FC (--_GCLegacyProcessLifetimeManagerProxy@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CLegacyProcessLifetimeManagerProxy::~CLegacyProcessLifetimeManagerProxy(
        CLegacyProcessLifetimeManagerProxy *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 18);
  *((_DWORD *)this + 35) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase>(this);
}
