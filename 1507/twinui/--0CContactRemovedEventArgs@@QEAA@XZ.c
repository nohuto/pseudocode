/*
 * XREFs of ??0CContactRemovedEventArgs@@QEAA@XZ @ 0x1803D7B4C
 * Callers:
 *     ??$MakeAndInitialize@VCContactRemovedEventArgs@@UIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIContactRemovedEventArgs@Provider@Contacts@ApplicationModel@Windows@@AEAPEBG@Z @ 0x1803D61F0 (--$MakeAndInitialize@VCContactRemovedEventArgs@@UIContactRemovedEventArgs@Provider@Contacts@Appl.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CContactRemovedEventArgs *__fastcall CContactRemovedEventArgs::CContactRemovedEventArgs(CContactRemovedEventArgs *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 3) = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CContactRemovedEventArgs::`vftable'{for `Windows::ApplicationModel::Contacts::Provider::IContactRemovedEventArgs'};
  *((_QWORD *)this + 1) = &CContactRemovedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
