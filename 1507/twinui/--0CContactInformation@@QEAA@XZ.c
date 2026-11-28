/*
 * XREFs of ??0CContactInformation@@QEAA@XZ @ 0x1803B8358
 * Callers:
 *     ??$MakeAndInitialize@VCContactInformation@@UIContactInformation@Contacts@ApplicationModel@Windows@@AEAPEBGAEAPEBGAEAPEAU?$IVector@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactInformation@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAPEAU?$IVector@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Collections@Foundation@6@@Z @ 0x1803B2A58 (--$MakeAndInitialize@VCContactInformation@@UIContactInformation@Contacts@ApplicationModel@Window.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=9
CContactInformation *__fastcall CContactInformation::CContactInformation(CContactInformation *this)
{
  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  SHGetThreadRef((IUnknown **)this + 1);
  *((_QWORD *)this + 5) = 1LL;
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::IContactInformation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Windows::ApplicationModel::Contacts::IContactInformation'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::Contacts::IContactInformation,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CContactInformation::`vftable';
  *((_QWORD *)this + 2) = &CContactInformation::`vftable'{for `Windows::ApplicationModel::Contacts::IContactInformation'};
  *((_QWORD *)this + 3) = &CContactInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  return this;
}
