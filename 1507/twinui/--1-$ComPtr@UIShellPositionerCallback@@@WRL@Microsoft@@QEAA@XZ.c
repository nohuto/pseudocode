/*
 * XREFs of ??1?$ComPtr@UIShellPositionerCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCE50
 * Callers:
 *     _ShellPositionerHelpers::PerformCallbackOnView__lambda_0d7e847b1a72bd0aa59beda48c06ed7f____::_1_::dtor$3 @ 0x1801635F6 (_ShellPositionerHelpers--PerformCallbackOnView__lambda_0d7e847b1a72bd0aa59beda48c06_ea_1801635F6.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007AF40 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShellPositionerCallback>::~ComPtr<IShellPositionerCallback>(
        CAppCrusherCloseRequestedEventArgs **a1,
        volatile int *a2)
{
  CAppCrusherCloseRequestedEventArgs *v2; // rbx
  __int64 (__fastcall *v3)(CAppCrusherCloseRequestedEventArgs *, volatile int *); // rdi
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CAppCrusherCloseRequestedEventArgs *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2,
               a2);
    else
      return ((__int64 (__fastcall *)(CAppCrusherCloseRequestedEventArgs *))v3)(v2);
  }
  return result;
}
