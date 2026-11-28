/*
 * XREFs of ??0DesktopAppRankProvider@@QEAA@XZ @ 0x180154EF8
 * Callers:
 *     ??$MakeAndInitialize@VDesktopAppRankProvider@@UIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppRankProvider@@@Z @ 0x180154D6C (--$MakeAndInitialize@VDesktopAppRankProvider@@UIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAP.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

DesktopAppRankProvider *__fastcall DesktopAppRankProvider::DesktopAppRankProvider(DesktopAppRankProvider *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppRankProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &DesktopAppRankProvider::`vftable';
  return this;
}
