/*
 * XREFs of ??0CApplicationViewBroker@@QEAA@XZ @ 0x180075620
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationViewBroker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007524C (--$MakeAndInitialize@VCApplicationViewBroker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CApplicationViewBroker *__fastcall CApplicationViewBroker::CApplicationViewBroker(CApplicationViewBroker *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CApplicationViewBroker *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IApplicationViewBroker,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CApplicationViewBroker::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
