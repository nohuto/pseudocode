/*
 * XREFs of ??1?$ComPtr@VCDesktopPositioner@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF3B8
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_OOBEExperienceManager_IUnknown__::_1_::dtor$0 @ 0x1801645DB (_Microsoft--WRL--Details--MakeAndInitialize_OOBEExperienceManager_IUnknown__--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CDesktopPositioner_IUnknown__::_1_::dtor$0 @ 0x1801665AE (_Microsoft--WRL--Details--MakeAndInitialize_CDesktopPositioner_IUnknown__--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIDesktopVisibilityService@@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180057F70 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_180057F70.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CDesktopPositioner>::~ComPtr<CDesktopPositioner>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, volatile int *); // rdi
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(__int64))v3)(v2);
  }
  return result;
}
