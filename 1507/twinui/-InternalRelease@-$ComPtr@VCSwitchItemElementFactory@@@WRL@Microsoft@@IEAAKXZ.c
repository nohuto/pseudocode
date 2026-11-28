/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSwitchItemElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A943C
 * Callers:
 *     ?CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A92D0 (-CSwitchItemElementFactory_CreateInstance@@YAJAEBUSwitchItemElementFactoryCreateParams@@AEBU_GUI.c)
 *     ??$MakeAndInitialize@VCSwitchItemElementFactory@@V1@PEAUIObservableObjectArray@@AEBW4CloseButtonVisibility@@AEBW4ContextMenuOptions@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchItemElementFactory@@$$QEAPEAUIObservableObjectArray@@AEBW4CloseButtonVisibility@@AEBW4ContextMenuOptions@@@Z @ 0x1800A9380 (--$MakeAndInitialize@VCSwitchItemElementFactory@@V1@PEAUIObservableObjectArray@@AEBW4CloseButton.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIElementFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A9540 (-Release@-$RuntimeClass@U-$InterfaceList@UIElementFactory@@VNil@Details@WRL@Microsoft@@@Details@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSwitchItemElementFactory>::InternalRelease(CSwitchItemElementFactory **a1)
{
  CSwitchItemElementFactory *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CSwitchItemElementFactory *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CSwitchItemElementFactory *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IElementFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IElementFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
