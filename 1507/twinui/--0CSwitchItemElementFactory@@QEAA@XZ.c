/*
 * XREFs of ??0CSwitchItemElementFactory@@QEAA@XZ @ 0x1800A96D4
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchItemElementFactory@@V1@PEAUIObservableObjectArray@@AEBW4CloseButtonVisibility@@AEBW4ContextMenuOptions@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchItemElementFactory@@$$QEAPEAUIObservableObjectArray@@AEBW4CloseButtonVisibility@@AEBW4ContextMenuOptions@@@Z @ 0x1800A9380 (--$MakeAndInitialize@VCSwitchItemElementFactory@@V1@PEAUIObservableObjectArray@@AEBW4CloseButton.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CSwitchItemElementFactory *__fastcall CSwitchItemElementFactory::CSwitchItemElementFactory(
        CSwitchItemElementFactory *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CSwitchItemElementFactory *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IElementFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CSwitchItemElementFactory::`vftable';
  result = this;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  return result;
}
