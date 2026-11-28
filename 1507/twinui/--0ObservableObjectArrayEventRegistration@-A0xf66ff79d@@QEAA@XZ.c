/*
 * XREFs of ??0ObservableObjectArrayEventRegistration@?A0xf66ff79d@@QEAA@XZ @ 0x1800AEFB8
 * Callers:
 *     ??$MakeAndInitialize@VObservableObjectArrayEventRegistration@?A0xf66ff79d@@V12@AEAPEAUIObservableObjectArrayChanged@@@Details@WRL@Microsoft@@YAJPEAPEAVObservableObjectArrayEventRegistration@?A0xf66ff79d@@AEAPEAUIObservableObjectArrayChanged@@@Z @ 0x1800AEC9C (--$MakeAndInitialize@VObservableObjectArrayEventRegistration@-A0xf66ff79d@@V12@AEAPEAUIObservabl.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_anonymous_namespace_::ObservableObjectArrayEventRegistration *__fastcall `anonymous namespace'::ObservableObjectArrayEventRegistration::ObservableObjectArrayEventRegistration(
        _anonymous_namespace_::ObservableObjectArrayEventRegistration *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IObservableObjectArrayChanged,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &`anonymous namespace'::ObservableObjectArrayEventRegistration::`vftable';
  return this;
}
