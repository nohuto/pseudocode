/*
 * XREFs of ??0CBandIDArray@@QEAA@XZ
 * Callers:
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CBandIDArray *__fastcall CBandIDArray::CBandIDArray(CBandIDArray *this)
{
  CBandIDArray *result; // rax

  *(_QWORD *)this = &IComponentUIHostedActivationManager::`vftable';
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBandIDArray>::`vftable';
  *((_DWORD *)this + 3) = 1;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CBandIDArray::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
