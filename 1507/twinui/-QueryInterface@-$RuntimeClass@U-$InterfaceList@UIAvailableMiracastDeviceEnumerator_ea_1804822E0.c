/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U?$InterfaceList@UIDeviceElementSourceSink@@U?$InterfaceList@UIMiracastDeviceChallengeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804822E0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U?$InterfaceList@UIDeviceElementSourceSink@@U?$InterfaceList@UIMiracastDeviceChallengeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015DBE0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U-$Interfac.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U?$InterfaceList@UIDeviceElementSourceSink@@U?$InterfaceList@UIMiracastDeviceChallengeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015DBF0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAvailableMiracastDeviceEnumerator_ea_18015DBF0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U?$InterfaceList@UIDeviceElementSourceSink@@U?$InterfaceList@UIMiracastDeviceChallengeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015DC00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIAvailableMiracastDeviceEnumerator_ea_18015DC00.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIAvailableMiracastDeviceEnumerator@@U?$InterfaceList@UIDeviceElementSourceSink@@U?$InterfaceList@UIMiracastDeviceChallengeListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18048185C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIAvailab.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumerator,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  __int64 *v4; // r8
  const GUID *v5; // r9
  int CanCastTo; // esi
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumerator,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::InterfaceList<IMiracastDeviceChallengeListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
                  a1,
                  v5);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)CanCastTo;
}
