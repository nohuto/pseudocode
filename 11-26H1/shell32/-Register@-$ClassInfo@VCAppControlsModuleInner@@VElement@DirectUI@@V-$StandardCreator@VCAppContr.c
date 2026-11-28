/*
 * XREFs of ?Register@?$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCAppControlsModuleInner@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180114F34
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180110408 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCAppControlsModuleInner@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1801149D4 (-Create@-$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V-$StandardCreator@VCAppControl.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 DirectUI::ClassInfo<CAppControlsModuleInner,DirectUI::Element,DirectUI::StandardCreator<CAppControlsModuleInner>>::Register()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  struct DirectUI::IClassInfo *v7; // rdi
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  int v10; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( DirectUI::Element::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Element::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::Element::Register();
    if ( v0 < 0 )
      return (unsigned int)v0;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
  v12 = 0LL;
  v2 = (struct DirectUI::IClassInfo *)DirectUI::Element::GetClassInfoPtr();
  if ( DirectUI::ClassInfoBase::ClassExist(&v12, 0LL, 0, v2, (HINSTANCE)&_ImageBase, L"AppControlsModuleInner", 0) )
  {
    CAppControlsModuleInner::Class = v12;
    v0 = 0;
  }
  else
  {
    CAppControlsModuleInner::Class = 0LL;
    v11 = 0LL;
    v0 = DirectUI::ClassInfo<CAppControlsModuleInner,DirectUI::Element,DirectUI::StandardCreator<CAppControlsModuleInner>>::Create(
           v4,
           v3,
           v5,
           v6,
           v10,
           &v11);
    if ( v0 >= 0 )
    {
      v7 = v11;
      v0 = DirectUI::ClassInfoBase::Register(v11);
      if ( v0 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v7 + 88LL))(v7);
      else
        CAppControlsModuleInner::Class = v7;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  return (unsigned int)v0;
}
