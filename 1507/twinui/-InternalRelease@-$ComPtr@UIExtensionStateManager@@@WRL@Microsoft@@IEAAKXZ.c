/*
 * XREFs of ?InternalRelease@?$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800265AC
 * Callers:
 *     ??_GCExtensionListItem@@UEAAPEAXI@Z @ 0x180026410 (--_GCExtensionListItem@@UEAAPEAXI@Z.c)
 *     ??4?$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExtensionStateManager@@@Z @ 0x1800265F4 (--4-$ComPtr@UIExtensionStateManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExtensionStateManager@@@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x180026D78 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIExtensionStateManager@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180026660 (-Release@-$RuntimeClass@U-$InterfaceList@UIExtensionStateManager@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IExtensionStateManager>::InternalRelease(CExtensionStateManager **a1)
{
  CExtensionStateManager *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CExtensionStateManager *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CExtensionStateManager *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionStateManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionStateManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
