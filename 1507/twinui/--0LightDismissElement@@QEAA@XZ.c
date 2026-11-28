/*
 * XREFs of ??0LightDismissElement@@QEAA@XZ @ 0x1800A23F4
 * Callers:
 *     ??$MakeAndInitialize@VLightDismissElement@@V1@AEAPEAUILightDismissElementHost@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVLightDismissElement@@AEAPEAUILightDismissElementHost@@AEAI@Z @ 0x1800A2108 (--$MakeAndInitialize@VLightDismissElement@@V1@AEAPEAUILightDismissElementHost@@AEAI@Details@WRL@.c)
 * Callees:
 *     ??0CMultitaskingViewButtonElement@@QEAA@XZ @ 0x180096F44 (--0CMultitaskingViewButtonElement@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

LightDismissElement *__fastcall LightDismissElement::LightDismissElement(LightDismissElement *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi
  __int64 v3; // rcx
  LightDismissElement *result; // rax

  CMultitaskingViewButtonElement::CMultitaskingViewButtonElement(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewButtonElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_DWORD *)(v3 + 204) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &LightDismissElement::`vftable';
  result = this;
  *((_QWORD *)this + 26) = 0LL;
  return result;
}
