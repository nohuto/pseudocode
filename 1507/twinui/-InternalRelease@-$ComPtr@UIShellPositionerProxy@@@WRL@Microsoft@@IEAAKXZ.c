/*
 * XREFs of ?InternalRelease@?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18007A558
 * Callers:
 *     ??$PerformCallbackOnView@V_lambda_f2543858fefafda75c47a0a96be91bd6_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_f2543858fefafda75c47a0a96be91bd6_@@@Z @ 0x180006898 (--$PerformCallbackOnView@V_lambda_f2543858fefafda75c47a0a96be91bd6_@@@ShellPositionerHelpers@@YA.c)
 *     ??$PerformCallbackOnView@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@Z @ 0x18004B438 (--$PerformCallbackOnView@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHelpers@@YA.c)
 *     ??1?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCE44 (--1-$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007A750 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(ShellPositionerProxy **a1)
{
  ShellPositionerProxy *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(ShellPositionerProxy *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(ShellPositionerProxy *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
