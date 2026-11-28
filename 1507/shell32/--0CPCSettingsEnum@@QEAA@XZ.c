/*
 * XREFs of ??0CPCSettingsEnum@@QEAA@XZ @ 0x180245F8C
 * Callers:
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x180245C58 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Deta.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CPCSettingsEnum *__fastcall CPCSettingsEnum::CPCSettingsEnum(CPCSettingsEnum *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CPCSettingsEnum *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)this + 3) = &CWRLObjectWithSite::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnumIDList,IQueryContinue,IObjectArray,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnumIDList,IQueryContinue,IObjectArray,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IQueryContinue,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IEnumIDList,IQueryContinue,IObjectArray,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IObjectArray'};
  *((_QWORD *)this + 3) = &CPCSettingsEnum::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 11) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CPCSettingsEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CPCSettingsEnum::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IQueryContinue,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CPCSettingsEnum::`vftable'{for `IObjectArray'};
  *((_QWORD *)this + 3) = &CPCSettingsEnum::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_BYTE *)this + 60) = 1;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  return result;
}
