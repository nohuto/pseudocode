/*
 * XREFs of ??0CExtensionListContextMenu@@QEAA@XZ @ 0x1801CD604
 * Callers:
 *     ??$Make@VCExtensionListContextMenu@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenu@@@12@XZ @ 0x1801CD20C (--$Make@VCExtensionListContextMenu@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionListContext.c)
 *     ??$MakeAndInitialize@VCExtensionListContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801CD31C (--$MakeAndInitialize@VCExtensionListContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIU.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CExtensionListContextMenu *__fastcall CExtensionListContextMenu::CExtensionListContextMenu(
        CExtensionListContextMenu *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IExtensionListContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *((_DWORD *)this + 4) = 0;
  *(_QWORD *)this = &CExtensionListContextMenu::`vftable';
  return this;
}
