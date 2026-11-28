/*
 * XREFs of ?Register@?$ClassInfo@VButton3d@@VButton@DirectUI@@V?$StandardCreator@VButton3d@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801BA4A8
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180110408 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?Register@?$ClassInfo@VCPropertyButton@@VButton3d@@V?$StandardCreator@VCPropertyButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801BA218 (-Register@-$ClassInfo@VCPropertyButton@@VButton3d@@V-$StandardCreator@VCPropertyButton@@@DirectU.c)
 *     ?Register@?$ClassInfo@VSelectorButton@@VButton3d@@V?$StandardCreator@VSelectorButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801BA360 (-Register@-$ClassInfo@VSelectorButton@@VButton3d@@V-$StandardCreator@VSelectorButton@@@DirectUI@.c)
 *     ?Register@Button3d@@SAJXZ @ 0x180240950 (-Register@Button3d@@SAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VButton3d@@VButton@DirectUI@@V?$StandardCreator@VButton3d@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1801E8DBC (-Create@-$ClassInfo@VButton3d@@VButton@DirectUI@@V-$StandardCreator@VButton3d@@@3@@DirectUI@@CAJ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 DirectUI::ClassInfo<Button3d,DirectUI::Button,DirectUI::StandardCreator<Button3d>>::Register()
{
  int v0; // ebx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v3; // rax
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  struct DirectUI::IClassInfo *v8; // rdi
  int v10; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  if ( DirectUI::Button::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Button::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::Button::Register();
    if ( v0 < 0 )
      return (unsigned int)v0;
  }
  FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
  DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
  v12 = 0LL;
  v3 = (struct DirectUI::IClassInfo *)DirectUI::Button::GetClassInfoPtr();
  if ( DirectUI::ClassInfoBase::ClassExist(
         &v12,
         (const struct DirectUI::PropertyInfo *const *)&off_1805F4D60,
         2u,
         v3,
         (HINSTANCE)&_ImageBase,
         L"Button3d",
         0) )
  {
    Button3d::Class = v12;
    v0 = 0;
  }
  else
  {
    Button3d::Class = 0LL;
    v11 = 0LL;
    v0 = DirectUI::ClassInfo<Button3d,DirectUI::Button,DirectUI::StandardCreator<Button3d>>::Create(
           v5,
           v4,
           v6,
           v7,
           v10,
           (__int64)&v11);
    if ( v0 >= 0 )
    {
      v8 = v11;
      v0 = DirectUI::ClassInfoBase::Register(v11);
      if ( v0 < 0 )
        (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 88LL))(v8);
      else
        Button3d::Class = v8;
    }
  }
  DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  return (unsigned int)v0;
}
