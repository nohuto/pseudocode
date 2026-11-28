/*
 * XREFs of ?Register@?$ClassInfo@VCNavigateButton@@VCElementWithSite@@V?$StandardCreator@VCNavigateButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18008EEDC
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800629B4 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Register@CElementWithSite@@SAJXZ @ 0x180062D80 (-Register@CElementWithSite@@SAJXZ.c)
 *     ?Create@?$ClassInfo@VCNavigateButton@@VCElementWithSite@@V?$StandardCreator@VCNavigateButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180090E98 (-Create@-$ClassInfo@VCNavigateButton@@VCElementWithSite@@V-$StandardCreator@VCNavigateButton@@@D.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CNavigateButton,CElementWithSite,DirectUI::StandardCreator<CNavigateButton>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  int v3; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  struct DirectUI::IClassInfo *v9; // rsi
  int SecuritySet; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+68h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  v3 = 0;
  if ( CElementWithSite::Class )
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CElementWithSite::Class)(CElementWithSite::Class);
  else
    v3 = CElementWithSite::Register();
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v12, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v13,
           (const struct DirectUI::PropertyInfo *const *)off_180610D10,
           6u,
           CElementWithSite::Class,
           (HINSTANCE)&_ImageBase,
           L"NavigateButton",
           0) )
    {
      v3 = 0;
      CNavigateButton::Class = v13;
    }
    else
    {
      CNavigateButton::Class = 0LL;
      v3 = DirectUI::ClassInfo<CNavigateButton,CElementWithSite,DirectUI::StandardCreator<CNavigateButton>>::Create(
             v6,
             v5,
             v7,
             v8,
             SecuritySet,
             (__int64)&v14);
      if ( v3 >= 0 )
      {
        v9 = v14;
        v3 = DirectUI::ClassInfoBase::Register(v14);
        if ( v3 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 88LL))(v9);
        else
          CNavigateButton::Class = v9;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v12);
  }
  return (unsigned int)v3;
}
