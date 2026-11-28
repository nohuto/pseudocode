/*
 * XREFs of ??0CContactPicker@@QEAA@XZ @ 0x1803B84B4
 * Callers:
 *     ??$MakeAndInitialize@VCContactPicker@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1803B2B6C (--$MakeAndInitialize@VCContactPicker@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspecta.c)
 * Callees:
 *     ??0CPickerParameters@@QEAA@XZ @ 0x18015BA1C (--0CPickerParameters@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIContactPicker@Contacts@ApplicationModel@Windows@@UIContactPicker2@567@U?$CloakedIid@UIPickerInitializationInfo@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@U?$CloakedIid@UIPickerPrivateInitialization@@@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1803B6B88 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIContactPicker@Contacts@ApplicationMo.c)
 */

// Hidden C++ exception states: #wind=8
CContactPicker *__fastcall CContactPicker::CContactPicker(CContactPicker *this)
{
  __int64 v2; // rdx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 1);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::IContactPicker,Windows::ApplicationModel::Contacts::IContactPicker2,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Contacts::IContactPicker,Windows::ApplicationModel::Contacts::IContactPicker2,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((_QWORD *)this + 2);
  *(_QWORD *)this = &CContactPicker::`vftable';
  *((_QWORD *)this + 2) = &CContactPicker::`vftable'{for `Windows::ApplicationModel::Contacts::IContactPicker'};
  *((_QWORD *)this + 3) = &CContactPicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactPicker2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 4) = &CContactPicker::`vftable'{for `Windows::ApplicationModel::Contacts::IContactPicker2'};
  *((_QWORD *)this + 5) = &CContactPicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &CContactPicker::`vftable'{for `IInitializeWithWindow'};
  *((_QWORD *)this + 7) = &CContactPicker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  CPickerParameters::CPickerParameters((CContactPicker *)((char *)this + 120));
  *((_BYTE *)this + 336) = v2;
  *((_QWORD *)this + 36) = v2;
  *((_QWORD *)this + 37) = v2;
  *((_QWORD *)this + 38) = v2;
  *((_QWORD *)this + 39) = v2;
  *((_QWORD *)this + 40) = v2;
  *((_QWORD *)this + 41) = v2;
  *((_QWORD *)this + 43) = v2;
  *((_DWORD *)this + 88) = v2;
  return this;
}
