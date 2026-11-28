/*
 * XREFs of ?Register@?$ClassInfo@VCheckboxContentElement@@VElement@DirectUI@@V?$StandardCreator@VCheckboxContentElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18044BF2C
 * Callers:
 *     ?Register@CheckboxElement@@SAJXZ @ 0x18044C420 (-Register@CheckboxElement@@SAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Create@?$ClassInfo@VCheckboxContentElement@@VElement@DirectUI@@V?$StandardCreator@VCheckboxContentElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18044AE84 (-Create@-$ClassInfo@VCheckboxContentElement@@VElement@DirectUI@@V-$StandardCreator@VCheckboxCont.c)
 */

__int64 DirectUI::ClassInfo<CheckboxContentElement,DirectUI::Element,DirectUI::StandardCreator<CheckboxContentElement>>::Register()
{
  int v0; // esi
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rdi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  struct DirectUI::IClassInfo *v8; // rdi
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
           (const struct DirectUI::PropertyInfo *const *)off_180630CE0,
           1u,
           v3,
           (HINSTANCE)&_ImageBase,
           L"CheckboxContentElement",
           0) )
    {
      v0 = 0;
      CheckboxContentElement::s_pClassInfo = v12;
    }
    else
    {
      CheckboxContentElement::s_pClassInfo = 0LL;
      v0 = DirectUI::ClassInfo<CheckboxContentElement,DirectUI::Element,DirectUI::StandardCreator<CheckboxContentElement>>::Create(
             v5,
             v4,
             v6,
             v7,
             SecuritySet,
             &v11);
      if ( v0 >= 0 )
      {
        v8 = v11;
        v0 = DirectUI::ClassInfoBase::Register(v11);
        if ( v0 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 88LL))(v8);
        else
          CheckboxContentElement::s_pClassInfo = v8;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  }
  return (unsigned int)v0;
}
