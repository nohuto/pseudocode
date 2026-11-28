/*
 * XREFs of ??0CAccentVariableCurveChangeHandler@@QEAA@XZ @ 0x1802983BC
 * Callers:
 *     ??$MakeAndInitialize@VCAccentVariableCurveChangeHandler@@V1@QEAVCAccentBackground@@@Details@WRL@Microsoft@@YAJPEAPEAVCAccentVariableCurveChangeHandler@@$$QEBQEAVCAccentBackground@@@Z @ 0x180297F60 (--$MakeAndInitialize@VCAccentVariableCurveChangeHandler@@V1@QEAVCAccentBackground@@@Details@WRL@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CAccentVariableCurveChangeHandler *__fastcall CAccentVariableCurveChangeHandler::CAccentVariableCurveChangeHandler(
        CAccentVariableCurveChangeHandler *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CAccentVariableCurveChangeHandler::`vftable';
  return this;
}
