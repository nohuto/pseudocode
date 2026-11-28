/*
 * XREFs of ??0ObservableObjectArrayBeginEndEventRegistration@?A0xf66ff79d@@QEAA@XZ @ 0x1800AEC24
 * Callers:
 *     ??$MakeAndInitialize@VObservableObjectArrayBeginEndEventRegistration@?A0xf66ff79d@@V12@AEAPEAUIObservableObjectArrayChangedBeginEnd@@@Details@WRL@Microsoft@@YAJPEAPEAVObservableObjectArrayBeginEndEventRegistration@?A0xf66ff79d@@AEAPEAUIObservableObjectArrayChangedBeginEnd@@@Z @ 0x1800AE7C8 (--$MakeAndInitialize@VObservableObjectArrayBeginEndEventRegistration@-A0xf66ff79d@@V12@AEAPEAUIO.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration *__fastcall `anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration::ObservableObjectArrayBeginEndEventRegistration(
        _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservableObjectArrayChangedBeginEnd,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration::`vftable';
  return this;
}
