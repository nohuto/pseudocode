/*
 * XREFs of ??0CContactLocationField@@QEAA@XZ @ 0x1803CC3A0
 * Callers:
 *     ??$MakeAndInitialize@VCContactLocationField@@UIContactLocationField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@345@AEAPEAUHSTRING__@@AEAPEAU7@AEAPEAU7@AEAPEAU7@AEAPEAU7@AEAPEAU7@@Details@WRL@Microsoft@@YAJPEAPEAUIContactLocationField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldCategory@456@AEAPEAUHSTRING__@@22222@Z @ 0x1803CBD98 (--$MakeAndInitialize@VCContactLocationField@@UIContactLocationField@Contacts@ApplicationModel@Wi.c)
 *     ??$Make@VCContactLocationField@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCContactLocationField@@@12@XZ @ 0x1803D1DCC (--$Make@VCContactLocationField@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCContactLocationField@@@1.c)
 * Callees:
 *     ??0?$RuntimeClass@VFtmBase@WRL@Microsoft@@VCContactFieldBase@@UIContactLocationField@Contacts@ApplicationModel@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x1803CC164 (--0-$RuntimeClass@VFtmBase@WRL@Microsoft@@VCContactFieldBase@@UIContactLocationField@Contacts@Ap.c)
 */

CContactLocationField *__fastcall CContactLocationField::CContactLocationField(CContactLocationField *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::FtmBase,CContactFieldBase,Windows::ApplicationModel::Contacts::IContactLocationField,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::FtmBase,CContactFieldBase,Windows::ApplicationModel::Contacts::IContactLocationField,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  *(_QWORD *)this = &CContactLocationField::`vftable';
  *((_QWORD *)this + 1) = &CContactLocationField::`vftable'{for `Microsoft::WRL::FtmBase'};
  *((_QWORD *)this + 4) = &CContactLocationField::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactLocationField,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 5) = &CContactLocationField::`vftable'{for `CContactFieldBase'};
  *((_QWORD *)this + 9) = &CContactLocationField::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactLocationField,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  return this;
}
