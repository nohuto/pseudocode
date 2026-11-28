/*
 * XREFs of ?Register@?$ClassInfo@VCReadingPaneModule@@VCFrameModule@@V?$StandardCreator@VCReadingPaneModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180093C58
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800629B4 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Register@CFrameModule@@SAJXZ @ 0x180062D54 (-Register@CFrameModule@@SAJXZ.c)
 *     ?Create@?$ClassInfo@VCReadingPaneModule@@VCFrameModule@@V?$StandardCreator@VCReadingPaneModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18009259C (-Create@-$ClassInfo@VCReadingPaneModule@@VCFrameModule@@V-$StandardCreator@VCReadingPaneModule@@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 DirectUI::ClassInfo<CReadingPaneModule,CFrameModule,DirectUI::StandardCreator<CReadingPaneModule>>::Register()
{
  int v0; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  struct DirectUI::IClassInfo *v6; // rsi
  int SecuritySet; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( CFrameModule::Class )
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CFrameModule::Class)(CFrameModule::Class);
  else
    v0 = CFrameModule::Register();
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v10,
           0LL,
           0,
           CFrameModule::Class,
           (HINSTANCE)&_ImageBase,
           L"ReadingPaneModule",
           0) )
    {
      v0 = 0;
      CReadingPaneModule::Class = v10;
    }
    else
    {
      CReadingPaneModule::Class = 0LL;
      v0 = DirectUI::ClassInfo<CReadingPaneModule,CFrameModule,DirectUI::StandardCreator<CReadingPaneModule>>::Create(
             v3,
             v2,
             v4,
             v5,
             SecuritySet,
             &v9);
      if ( v0 >= 0 )
      {
        v6 = v9;
        v0 = DirectUI::ClassInfoBase::Register(v9);
        if ( v0 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 88LL))(v6);
        else
          CReadingPaneModule::Class = v6;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  }
  return (unsigned int)v0;
}
