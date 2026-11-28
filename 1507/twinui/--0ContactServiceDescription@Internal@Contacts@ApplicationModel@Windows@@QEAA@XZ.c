/*
 * XREFs of ??0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18055DBA8
 * Callers:
 *     ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AEAPEBGAEAPEBGAEAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAW4ContactServiceActions@4567@@Z @ 0x18055DAB4 (--$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::ContactServiceDescription(
        Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::`vftable'{for `Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription'};
  *((_QWORD *)this + 1) = &Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  return result;
}
