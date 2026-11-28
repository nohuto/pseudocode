/*
 * XREFs of ??0InputTracker@@QEAA@XZ @ 0x1800DD9A8
 * Callers:
 *     ??$MakeAndInitialize@VInputTracker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVInputTracker@@@Z @ 0x1800DD710 (--$MakeAndInitialize@VInputTracker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVInputTracker@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

InputTracker *__fastcall InputTracker::InputTracker(InputTracker *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  InputTracker *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInputTracker,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *(_QWORD *)this = &InputTracker::`vftable';
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}
