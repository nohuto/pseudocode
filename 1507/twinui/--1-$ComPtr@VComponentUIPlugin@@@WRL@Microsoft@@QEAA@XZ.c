/*
 * XREFs of ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BE440
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_ComponentUIPlugin_IUnknown__::_1_::dtor$0 @ 0x180164859 (_Microsoft--WRL--Details--MakeAndInitialize_ComponentUIPlugin_IUnknown__--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ClickNote_IUnknown__::_1_::dtor$0 @ 0x180166487 (_Microsoft--WRL--Details--MakeAndInitialize_ClickNote_IUnknown__--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_GameControllerVirtualKeyManager_IUnknown__::_1_::dtor$0 @ 0x180166D8D (_Microsoft--WRL--Details--MakeAndInitialize_GameControllerVirtualKeyManager_IUnknown__--_1_--dto.c)
 *     _GameControllerVirtualKeyManager::Start_::_1_::dtor$1 @ 0x180166E0C (_GameControllerVirtualKeyManager--Start_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIRetailDemoHost@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CEEC0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800CEEC0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(__int64 *a1, volatile int *a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, volatile int *); // rdi
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IRetailDemoHost,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IRetailDemoHost,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(__int64))v3)(v2);
  }
  return result;
}
