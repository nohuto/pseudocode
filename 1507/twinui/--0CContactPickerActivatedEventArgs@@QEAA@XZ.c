/*
 * XREFs of ??0CContactPickerActivatedEventArgs@@QEAA@XZ @ 0x1803D79B8
 * Callers:
 *     ??$MakeAndInitialize@VCContactPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAVWeakRef@12@@Z @ 0x1803D60DC (--$MakeAndInitialize@VCContactPickerActivatedEventArgs@@UIInspectable@@AEAVWeakRef@WRL@Microsoft.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCActivatedEventArgsBase@@UIContactPickerActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1803D73E8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VCActivatedEventArgsBase@@UIContactPic.c)
 */

CContactPickerActivatedEventArgs *__fastcall CContactPickerActivatedEventArgs::CContactPickerActivatedEventArgs(
        CContactPickerActivatedEventArgs *this)
{
  CContactPickerActivatedEventArgs *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactPickerActivatedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactPickerActivatedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  *(_QWORD *)this = &CContactPickerActivatedEventArgs::`vftable';
  *((_QWORD *)this + 1) = &CContactPickerActivatedEventArgs::`vftable'{for `Windows::ApplicationModel::Activation::IInitializeActivatedEventArgs'};
  *((_QWORD *)this + 2) = &CContactPickerActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IForegroundActivationMode>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::INavigationActivatedEventArgs>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 3) = &CContactPickerActivatedEventArgs::`vftable'{for `Windows::ApplicationModel::Activation::INavigationActivatedEventArgs'};
  *((_QWORD *)this + 4) = &CContactPickerActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 12) = &CContactPickerActivatedEventArgs::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 13) = &CContactPickerActivatedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactPickerActivatedEventArgs,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 16) = 0LL;
  return result;
}
