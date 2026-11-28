/*
 * XREFs of ?GetDevicesFlow@DevicesCharmUISession@@UEAAJPEAPEAUIDevicesFlow@@@Z @ 0x1804733C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIActionSpaceFlow@@U?$InterfaceList@UIApplicationInvocableFlow@@U?$InterfaceList@UIDevicesFlow@@U?$InterfaceList@UIDevicesFlowProvider@@U?$InterfaceList@VCFlowBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIActionSpaceFlow@@U?$InterfaceList@UIApplicationInvocableFlow@@U?$InterfaceList@UIDevicesFlow@@U?$InterfaceList@UIDevicesFlowProvider@@U?$InterfaceList@VCFlowBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180470E98 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIActionSpaceFlow@@U-$InterfaceList@UIApplicationInvoc.c)
 */

__int64 __fastcall DevicesCharmUISession::GetDevicesFlow(DevicesCharmUISession *this, struct IDevicesFlow **a2)
{
  *a2 = 0LL;
  Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IActionSpaceFlow,Microsoft::WRL::Details::InterfaceList<IApplicationInvocableFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlow,Microsoft::WRL::Details::InterfaceList<IDevicesFlowProvider,Microsoft::WRL::Details::InterfaceList<CFlowBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
    *((_QWORD *)this + 7),
    &GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d,
    a2);
  return *a2 == 0LL ? 0x8000FFFF : 0;
}
