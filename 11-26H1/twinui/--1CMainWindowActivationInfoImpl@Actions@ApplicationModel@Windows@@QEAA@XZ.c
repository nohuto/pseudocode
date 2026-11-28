/*
 * XREFs of ??1CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@QEAA@XZ @ 0x1801552A8
 * Callers:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180154FF8 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationIn.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::~CMainWindowActivationInfoImpl(
        HSTRING *this)
{
  WindowsDeleteString(this[15]);
  this[15] = 0LL;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>((CWRLObjectWithGITSite *)(this + 2));
}
