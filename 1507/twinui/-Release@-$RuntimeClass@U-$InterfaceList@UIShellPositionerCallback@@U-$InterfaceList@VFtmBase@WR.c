/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007AF40
 * Callers:
 *     ??$PerformCallbackOnView@V_lambda_f2543858fefafda75c47a0a96be91bd6_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_f2543858fefafda75c47a0a96be91bd6_@@@Z @ 0x180006898 (--$PerformCallbackOnView@V_lambda_f2543858fefafda75c47a0a96be91bd6_@@@ShellPositionerHelpers@@YA.c)
 *     ??$PerformCallbackOnView@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@Z @ 0x18004B438 (--$PerformCallbackOnView@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHelpers@@YA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18014B060 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceLis_ea_18014B060.c)
 *     ??1?$ComPtr@UIShellPositionerCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCE50 (--1-$ComPtr@UIShellPositionerCallback@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??_GCAppCrusherCloseRequestedEventArgs@@UEAAPEAXI@Z @ 0x18000C540 (--_GCAppCrusherCloseRequestedEventArgs@@UEAAPEAXI@Z.c)
 *     ??_G?$ShellPositionerCallback@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHelpers@@UEAAPEAXI@Z @ 0x18007AFF0 (--_G-$ShellPositionerCallback@V_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_@@@ShellPositionerHelper.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        CAppCrusherCloseRequestedEventArgs *this,
        volatile int *a2)
{
  unsigned int v3; // esi
  CAppCrusherCloseRequestedEventArgs *(__fastcall *v4)(CAppCrusherCloseRequestedEventArgs *, char); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference(
         (CAppCrusherCloseRequestedEventArgs *)((char *)this + 36),
         a2);
  if ( !v3 )
  {
    if ( this )
    {
      v4 = *(CAppCrusherCloseRequestedEventArgs *(__fastcall **)(CAppCrusherCloseRequestedEventArgs *, char))(*(_QWORD *)this + 32LL);
      if ( v4 == CAppCrusherCloseRequestedEventArgs::`scalar deleting destructor' )
      {
        CAppCrusherCloseRequestedEventArgs::`scalar deleting destructor'(this, v3 + 1);
      }
      else if ( (char *)v4 == (char *)ShellPositionerHelpers::ShellPositionerCallback<_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_>::`scalar deleting destructor' )
      {
        ShellPositionerHelpers::ShellPositionerCallback<_lambda_0d7e847b1a72bd0aa59beda48c06ed7f_>::`scalar deleting destructor'(
          this,
          1LL);
      }
      else
      {
        v4(this, 1);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
