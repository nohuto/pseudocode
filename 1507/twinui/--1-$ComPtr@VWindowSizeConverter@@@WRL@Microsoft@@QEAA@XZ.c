/*
 * XREFs of ??1?$ComPtr@VWindowSizeConverter@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BF2AC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_WindowSizeConverter_IUnknown__::_1_::dtor$0 @ 0x180166502 (_Microsoft--WRL--Details--MakeAndInitialize_WindowSizeConverter_IUnknown__--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UISwitchController@@U?$InterfaceList@UIWindowlessActivationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005A5A0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceList@UIS.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<WindowSizeConverter>::~ComPtr<WindowSizeConverter>(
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
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<ISwitchController,Microsoft::WRL::Details::InterfaceList<IWindowlessActivationNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(__int64))v3)(v2);
  }
  return result;
}
