/*
 * XREFs of ?Register@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180092A24
 * Callers:
 *     ?Register@CMetadataLabel@@SAJXZ @ 0x18002CEC0 (-Register@CMetadataLabel@@SAJXZ.c)
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800629B4 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?Register@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18008D1DC (-Register@-$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V-$StandardCreator@VCMetadataElement@@.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18009298C (-Create@-$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V-$StandardCreator@VCMetadataLabel@@@3@@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 DirectUI::ClassInfo<CMetadataLabel,DirectUI::Element,DirectUI::StandardCreator<CMetadataLabel>>::Register()
{
  int v0; // esi
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rdi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  struct DirectUI::IClassInfo *v9; // rdi
  int SecuritySet; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( DirectUI::Element::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Element::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::Element::Register();
  }
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
    v3 = (struct DirectUI::IClassInfo *)DirectUI::Element::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v12,
           (const struct DirectUI::PropertyInfo *const *)&off_180611EF8,
           1u,
           v3,
           (HINSTANCE)&_ImageBase,
           L"MetadataLabel",
           0) )
    {
      v0 = 0;
      CMetadataLabel::Class = v12;
    }
    else
    {
      CMetadataLabel::Class = 0LL;
      v0 = DirectUI::ClassInfo<CMetadataLabel,DirectUI::Element,DirectUI::StandardCreator<CMetadataLabel>>::Create(
             v5,
             v4,
             v6,
             v7,
             SecuritySet,
             &v11);
      if ( v0 >= 0 )
      {
        v9 = v11;
        v0 = DirectUI::ClassInfoBase::Register(v11);
        if ( v0 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 88LL))(v9);
        else
          CMetadataLabel::Class = v9;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  }
  return (unsigned int)v0;
}
