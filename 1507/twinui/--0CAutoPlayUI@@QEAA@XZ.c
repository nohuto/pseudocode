/*
 * XREFs of ??0CAutoPlayUI@@QEAA@XZ @ 0x1801EB634
 * Callers:
 *     ??$MakeAndInitialize@VCAutoPlayUI@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801EB29C (--$MakeAndInitialize@VCAutoPlayUI@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CAutoPlayUI *__fastcall CAutoPlayUI::CAutoPlayUI(CAutoPlayUI *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CAutoPlayUI *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAutoPlayUI,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CAutoPlayUI::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *((_QWORD *)this + 8) = -1LL;
  *((_QWORD *)this + 9) = -1LL;
  result = this;
  *((_BYTE *)this + 80) = 0;
  return result;
}
