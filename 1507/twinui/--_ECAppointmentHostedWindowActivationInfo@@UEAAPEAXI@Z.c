/*
 * XREFs of ??_ECAppointmentHostedWindowActivationInfo@@UEAAPEAXI@Z @ 0x1801D3630
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$InterfaceList@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1801D2A10 (--1-$RuntimeClass@U-$InterfaceList@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Win.c)
 */

CAppointmentHostedWindowActivationInfo *__fastcall CAppointmentHostedWindowActivationInfo::`vector deleting destructor'(
        CAppointmentHostedWindowActivationInfo *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  *(_QWORD *)this = &CAppointmentHostedWindowActivationInfo::`vftable'{for `Windows::ApplicationModel::Actions::IActionActivationInfo'};
  *((_QWORD *)this + 1) = &CAppointmentHostedWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CAppointmentHostedWindowActivationInfo::`vftable'{for `CWRLObjectWithGITSite'};
  *((_QWORD *)this + 6) = &CAppointmentHostedWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 10) = &CAppointmentHostedWindowActivationInfo::`vftable';
  *((_QWORD *)this + 17) = &CAppointmentHostedWindowActivationInfo::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 18) = &CAppointmentHostedWindowActivationInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo,Microsoft::WRL::Details::Nil>,1,0>'};
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(
    (__int64 *)this,
    a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
