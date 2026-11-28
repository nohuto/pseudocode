/*
 * XREFs of ?Register@?$ClassInfo@VCStatusBarModule@@VCFrameModule@@V?$StandardCreator@VCStatusBarModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18010E738
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180110408 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Register@CFrameModule@@SAJXZ @ 0x180110784 (-Register@CFrameModule@@SAJXZ.c)
 *     ?Create@?$ClassInfo@VCStatusBarModule@@VCFrameModule@@V?$StandardCreator@VCStatusBarModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180112194 (-Create@-$ClassInfo@VCStatusBarModule@@VCFrameModule@@V-$StandardCreator@VCStatusBarModule@@@Dir.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<CStatusBarModule,CFrameModule,DirectUI::StandardCreator<CStatusBarModule>>::Register()
{
  int v0; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  struct DirectUI::IClassInfo *v6; // rdi
  int v8; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( CFrameModule::Class )
  {
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CFrameModule::Class)(CFrameModule::Class);
  }
  else
  {
    v0 = CFrameModule::Register();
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
         CFrameModule::Class,
         (HINSTANCE)&_ImageBase,
         L"StatusBarModule",
         0) )
  {
    CStatusBarModule::Class = v10;
    v0 = 0;
  }
  else
  {
    CStatusBarModule::Class = 0LL;
    v9 = 0LL;
    v0 = DirectUI::ClassInfo<CStatusBarModule,CFrameModule,DirectUI::StandardCreator<CStatusBarModule>>::Create(
           v3,
           v2,
           v4,
           v5,
           v8,
           (__int64)&v9);
    if ( v0 >= 0 )
    {
      v6 = v9;
      v0 = DirectUI::ClassInfoBase::Register(v9);
      if ( v0 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 88LL))(v6);
      else
        CStatusBarModule::Class = v6;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  return (unsigned int)v0;
}
