/*
 * XREFs of ??0CGroupsLayoutResolverCallbackListener@@QEAA@XZ @ 0x1805CE67C
 * Callers:
 *     ??$MakeAndInitialize@VCGroupsLayoutResolverCallbackListener@@V1@AEBU_GUID@@AEAPEAUIItemLayoutResolver@@@Details@WRL@Microsoft@@YAJPEAPEAVCGroupsLayoutResolverCallbackListener@@AEBU_GUID@@AEAPEAUIItemLayoutResolver@@@Z @ 0x1805C388C (--$MakeAndInitialize@VCGroupsLayoutResolverCallbackListener@@V1@AEBU_GUID@@AEAPEAUIItemLayoutRes.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CGroupsLayoutResolverCallbackListener *__fastcall CGroupsLayoutResolverCallbackListener::CGroupsLayoutResolverCallbackListener(
        CGroupsLayoutResolverCallbackListener *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CGroupsLayoutResolverCallbackListener *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutResolverInternalCallback,IItemLayoutResolverCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IItemLayoutResolverInternalCallback'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemLayoutResolverInternalCallback,IItemLayoutResolverCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverCallback,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CGroupsLayoutResolverCallbackListener::`vftable'{for `IItemLayoutResolverInternalCallback'};
  *((_QWORD *)this + 1) = &CGroupsLayoutResolverCallbackListener::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IItemLayoutResolverCallback,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 23) = 31;
  return result;
}
