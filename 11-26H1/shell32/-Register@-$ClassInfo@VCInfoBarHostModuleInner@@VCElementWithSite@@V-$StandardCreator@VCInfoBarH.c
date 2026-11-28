/*
 * XREFs of ?Register@?$ClassInfo@VCInfoBarHostModuleInner@@VCElementWithSite@@V?$StandardCreator@VCInfoBarHostModuleInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801C0B48
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180110408 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Register@CElementWithSite@@SAJXZ @ 0x180111510 (-Register@CElementWithSite@@SAJXZ.c)
 *     ?Create@?$ClassInfo@VCInfoBarHostModuleInner@@VCElementWithSite@@V?$StandardCreator@VCInfoBarHostModuleInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180111DB0 (-Create@-$ClassInfo@VCInfoBarHostModuleInner@@VCElementWithSite@@V-$StandardCreator@VCInfoBarHos.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CInfoBarHostModuleInner,CElementWithSite,DirectUI::StandardCreator<CInfoBarHostModuleInner>>::Register()
{
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // ebx
  struct DirectUI::IClassInfo *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( CElementWithSite::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CElementWithSite::Class)(CElementWithSite::Class);
  }
  else
  {
    v5 = CElementWithSite::Register();
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
  v10 = 0LL;
  if ( DirectUI::ClassInfoBase::ClassExist(
         &v10,
         0LL,
         0,
         CElementWithSite::Class,
         (HINSTANCE)&_ImageBase,
         L"InfoBarHostModuleInner",
         0) )
  {
    CInfoBarHostModuleInner::Class = v10;
    v5 = 0;
  }
  else
  {
    CInfoBarHostModuleInner::Class = 0LL;
    v9 = 0LL;
    v5 = DirectUI::ClassInfo<CInfoBarHostModuleInner,CElementWithSite,DirectUI::StandardCreator<CInfoBarHostModuleInner>>::Create(
           v2,
           v1,
           v3,
           v4,
           v8,
           &v9);
    if ( v5 >= 0 )
    {
      v6 = v9;
      v5 = DirectUI::ClassInfoBase::Register(v9);
      if ( v5 >= 0 )
        CInfoBarHostModuleInner::Class = v6;
      else
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 88LL))(v6);
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  return (unsigned int)v5;
}
