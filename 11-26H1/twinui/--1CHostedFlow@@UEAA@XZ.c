/*
 * XREFs of ??1CHostedFlow@@UEAA@XZ @ 0x18011D5E0
 * Callers:
 *     ??_ECHostedFlow@@UEAAPEAXI@Z @ 0x18011D7E0 (--_ECHostedFlow@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18011D5BC (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEvent.c)
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18011D6C8 (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CHostedFlow::~CHostedFlow(CHostedFlow *this)
{
  DirectUI::SimpleTimer::~SimpleTimer((CHostedFlow *)((char *)this + 120));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>((__int64)this + 16);
  CThreadRefTaker::~CThreadRefTaker(this);
}
