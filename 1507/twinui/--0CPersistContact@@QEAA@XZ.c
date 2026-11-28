/*
 * XREFs of ??0CPersistContact@@QEAA@XZ @ 0x1803D2854
 * Callers:
 *     ??$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact@@AEAPEAUIContact@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D2210 (--$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEAUIContact@Contacts@ApplicationMod.c)
 *     ??$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact@@AEAPEBG@Z @ 0x1803D22BC (--$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CPersistContact *__fastcall CPersistContact::CPersistContact(CPersistContact *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CPersistContact *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPersistContact,IPersistStream,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CPersistContact,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IPersistContact'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPersistContact,IPersistStream,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CPersistContact,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CPersistContact,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CPersistContact::`vftable'{for `IPersistContact'};
  *((_QWORD *)this + 1) = &CPersistContact::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CPersistContact,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,1,0>'};
  *((_QWORD *)this + 3) = &CPersistContact::`vftable';
  result = this;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  return result;
}
