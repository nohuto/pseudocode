/*
 * XREFs of ?Register@?$ClassInfo@VCInfoPaneInner@@VCElementWithSite@@V?$StandardCreator@VCInfoPaneInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801B5B4C
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180110408 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Register@CElementWithSite@@SAJXZ @ 0x180111510 (-Register@CElementWithSite@@SAJXZ.c)
 *     ?Create@?$ClassInfo@VCInfoPaneInner@@VCElementWithSite@@V?$StandardCreator@VCInfoPaneInner@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180111EEC (-Create@-$ClassInfo@VCInfoPaneInner@@VCElementWithSite@@V-$StandardCreator@VCInfoPaneInner@@@Dir.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CInfoPaneInner,CElementWithSite,DirectUI::StandardCreator<CInfoPaneInner>>::Register()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  struct DirectUI::IClassInfo *v7; // rdi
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
    v0 = CElementWithSite::Register();
    if ( v0 < 0 )
      return (unsigned int)v0;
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
         L"InfoPaneInner",
         0) )
  {
    CInfoPaneInner::Class = v10;
    v0 = 0;
  }
  else
  {
    CInfoPaneInner::Class = 0LL;
    v9 = 0LL;
    v0 = DirectUI::ClassInfo<CInfoPaneInner,CElementWithSite,DirectUI::StandardCreator<CInfoPaneInner>>::Create(
           v3,
           v2,
           v4,
           v5,
           v8,
           &v9);
    if ( v0 >= 0 )
    {
      v7 = v9;
      v0 = DirectUI::ClassInfoBase::Register(v9);
      if ( v0 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v7 + 88LL))(v7);
      else
        CInfoPaneInner::Class = v7;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  return (unsigned int)v0;
}
