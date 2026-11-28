/*
 * XREFs of ??0ProgramTrackingProvider@@QEAA@XZ @ 0x180153074
 * Callers:
 *     ??$MakeAndInitialize@VProgramTrackingProvider@@UIProgramTrackingProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIProgramTrackingProvider@@@Z @ 0x180153BC4 (--$MakeAndInitialize@VProgramTrackingProvider@@UIProgramTrackingProvider@@@Details@WRL@Microsoft.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

ProgramTrackingProvider *__fastcall ProgramTrackingProvider::ProgramTrackingProvider(ProgramTrackingProvider *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProgramTrackingProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &ProgramTrackingProvider::`vftable';
  return this;
}
