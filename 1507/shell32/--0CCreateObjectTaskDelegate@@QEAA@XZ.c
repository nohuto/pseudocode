/*
 * XREFs of ??0CCreateObjectTaskDelegate@@QEAA@XZ @ 0x1803B67A8
 * Callers:
 *     ??$MakeAndInitialize@VCCreateObjectTaskDelegate@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803B6628 (--$MakeAndInitialize@VCCreateObjectTaskDelegate@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CCreateObjectTaskDelegate *__fastcall CCreateObjectTaskDelegate::CCreateObjectTaskDelegate(
        CCreateObjectTaskDelegate *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CCreateObjectTaskDelegate *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITaskHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CCreateObjectTaskDelegate::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
