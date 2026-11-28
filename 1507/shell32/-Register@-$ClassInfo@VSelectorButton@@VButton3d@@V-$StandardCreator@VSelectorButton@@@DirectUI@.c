/*
 * XREFs of ?Register@?$ClassInfo@VSelectorButton@@VButton3d@@V?$StandardCreator@VSelectorButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18001DD90
 * Callers:
 *     ?Register@SelectorButton@@SAJXZ @ 0x18002D170 (-Register@SelectorButton@@SAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VSelectorButton@@VButton3d@@V?$StandardCreator@VSelectorButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18001DE98 (-Create@-$ClassInfo@VSelectorButton@@VButton3d@@V-$StandardCreator@VSelectorButton@@@DirectUI@@@.c)
 *     ?Register@?$ClassInfo@VButton3d@@VButton@DirectUI@@V?$StandardCreator@VButton3d@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180092D00 (-Register@-$ClassInfo@VButton3d@@VButton@DirectUI@@V-$StandardCreator@VButton3d@@@3@@DirectUI@@C.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 DirectUI::ClassInfo<SelectorButton,Button3d,DirectUI::StandardCreator<SelectorButton>>::Register()
{
  int v0; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  struct DirectUI::IClassInfo *v6; // rsi
  int SecuritySet; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( Button3d::Class )
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))Button3d::Class)(Button3d::Class);
  else
    v0 = DirectUI::ClassInfo<Button3d,DirectUI::Button,DirectUI::StandardCreator<Button3d>>::Register();
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v10,
           0LL,
           0,
           Button3d::Class,
           (HINSTANCE)&_ImageBase,
           L"SelectorButton",
           0) )
    {
      v0 = 0;
      SelectorButton::Class = v10;
    }
    else
    {
      SelectorButton::Class = 0LL;
      v0 = DirectUI::ClassInfo<SelectorButton,Button3d,DirectUI::StandardCreator<SelectorButton>>::Create(
             v3,
             v2,
             v4,
             v5,
             SecuritySet,
             (__int64)&v9);
      if ( v0 >= 0 )
      {
        v6 = v9;
        v0 = DirectUI::ClassInfoBase::Register(v9);
        if ( v0 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 88LL))(v6);
        else
          SelectorButton::Class = v6;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  }
  return (unsigned int)v0;
}
