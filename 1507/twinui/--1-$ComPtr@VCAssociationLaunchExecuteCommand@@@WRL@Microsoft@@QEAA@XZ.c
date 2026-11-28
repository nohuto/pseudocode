/*
 * XREFs of ??1?$ComPtr@VCAssociationLaunchExecuteCommand@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BD5B0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CAssociationLaunchExecuteCommand_IUnknown__::_1_::dtor$0 @ 0x1801626C2 (_Microsoft--WRL--Details--MakeAndInitialize_CAssociationLaunchExecuteCommand_IUnknown__--_1_--dt.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U?$InterfaceList@UIDeviceElementSourceSink@@U?$InterfaceList@UIMiracastDeviceChallengeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180005FD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U-$InterfaceList@U.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CAssociationLaunchExecuteCommand>::~ComPtr<CAssociationLaunchExecuteCommand>(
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
    v3 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)(v2 + 16) + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumerator,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumerator,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v2 + 16,
               a2);
    else
      return ((__int64 (__fastcall *)(__int64))v3)(v2 + 16);
  }
  return result;
}
