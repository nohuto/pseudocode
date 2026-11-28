/*
 * XREFs of ??0CContactInstantMessageField@@QEAA@XZ @ 0x1803CC33C
 * Callers:
 *     ??$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@PEAU7@PEAU7@PEAUIUriRuntimeClass@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactInstantMessageField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@456@AEAPEAUHSTRING__@@$$QEAPEAU8@3$$QEAPEAUIUriRuntimeClass@Foundation@6@@Z @ 0x1803CBC84 (--$MakeAndInitialize@VCContactInstantMessageField@@UIContactInstantMessageField@Contacts@Applica.c)
 * Callees:
 *     ??0?$RuntimeClass@VFtmBase@WRL@Microsoft@@VCContactFieldBase@@UIContactInstantMessageField@Contacts@ApplicationModel@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1803CC0C0 (--0-$RuntimeClass@VFtmBase@WRL@Microsoft@@VCContactFieldBase@@UIContactInstantMessageField@Conta.c)
 */

CContactInstantMessageField *__fastcall CContactInstantMessageField::CContactInstantMessageField(
        CContactInstantMessageField *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::FtmBase,CContactFieldBase,Windows::ApplicationModel::Contacts::IContactInstantMessageField,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::FtmBase,CContactFieldBase,Windows::ApplicationModel::Contacts::IContactInstantMessageField,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  *(_QWORD *)this = &CContactInstantMessageField::`vftable';
  *((_QWORD *)this + 1) = &CContactInstantMessageField::`vftable'{for `Microsoft::WRL::FtmBase'};
  *((_QWORD *)this + 4) = &CContactInstantMessageField::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInstantMessageField,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 5) = &CContactInstantMessageField::`vftable'{for `CContactFieldBase'};
  *((_QWORD *)this + 9) = &CContactInstantMessageField::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactInstantMessageField,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  return this;
}
