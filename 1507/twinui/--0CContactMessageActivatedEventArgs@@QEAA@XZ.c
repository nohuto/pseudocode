/*
 * XREFs of ??0CContactMessageActivatedEventArgs@@QEAA@XZ @ 0x180234E94
 * Callers:
 *     ??$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1802339C0 (--$MakeAndInitialize@VCContactMessageActivatedEventArgs@@UIActivatedEventArgs@Activation@Applica.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCActivatedEventArgsBase@@UIContactActivatedEventArgs@Activation@ApplicationModel@Windows@@UIContactMessageActivatedEventArgs@678@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x18023498C (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCActivatedEventArgsBase@_ea_18023498C.c)
 */

CContactMessageActivatedEventArgs *__fastcall CContactMessageActivatedEventArgs::CContactMessageActivatedEventArgs(
        CContactMessageActivatedEventArgs *this)
{
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 1);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMessageActivatedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMessageActivatedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((CContactMessageActivatedEventArgs *)((char *)this + 16));
  *(_QWORD *)this = &CContactMessageActivatedEventArgs::`vftable';
  *((_QWORD *)this + 2) = &CContactMessageActivatedEventArgs::`vftable'{for `CActivatedEventArgsBase'};
  *((_QWORD *)this + 3) = &CContactMessageActivatedEventArgs::`vftable'{for `Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs'};
  *((_QWORD *)this + 4) = &CContactMessageActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IForegroundActivationMode>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::INavigationActivatedEventArgs>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 5) = &CContactMessageActivatedEventArgs::`vftable'{for `Windows::ApplicationModel::Activation::INavigationActivatedEventArgs'};
  *((_QWORD *)this + 6) = &CContactMessageActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 14) = &CContactMessageActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactMessageActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 15) = &CContactMessageActivatedEventArgs::`vftable'{for `Windows::ApplicationModel::Activation::IContactActivatedEventArgs'};
  *((_QWORD *)this + 16) = &CContactMessageActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactMessageActivatedEventArgs,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  return this;
}
