/*
 * XREFs of ??0CDesktopOpenExecute@@QEAA@XZ @ 0x1802859E8
 * Callers:
 *     ??$MakeAndInitialize@VCDesktopOpenExecute@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180285940 (--$MakeAndInitialize@VCDesktopOpenExecute@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CDesktopOpenExecute *__fastcall CDesktopOpenExecute::CDesktopOpenExecute(CDesktopOpenExecute *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CDesktopOpenExecute *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExecuteCommand,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *(_QWORD *)this = &CDesktopOpenExecute::`vftable';
  result = this;
  *((_BYTE *)this + 24) = 0;
  return result;
}
