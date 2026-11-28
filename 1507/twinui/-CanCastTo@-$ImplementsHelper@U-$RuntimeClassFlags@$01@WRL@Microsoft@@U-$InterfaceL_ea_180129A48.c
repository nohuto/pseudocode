/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveLauncherStartMenu@@U?$InterfaceList@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180129A48
 * Callers:
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherApps@@UIImmersiveLauncherStartMenu@@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherApps@@UIImmersiveLauncherStartMenu@@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18012984C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$Implements@U-.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherApps@@UIImmersiveLauncherStartMenu@@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180129990 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceLi_ea_180129990.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherStartMenu,Microsoft::WRL::Details::InterfaceList<IImmersiveMobileBroadbandDialogProvider,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == 970792166
    && a2[1] == *(_DWORD *)&GUID_39dd1ce6_83bd_48d4_a51f_cf8d21ab9d0e.Data2
    && a2[2] == *(_DWORD *)GUID_39dd1ce6_83bd_48d4_a51f_cf8d21ab9d0e.Data4
    && a2[3] == *(_DWORD *)&GUID_39dd1ce6_83bd_48d4_a51f_cf8d21ab9d0e.Data4[4] )
  {
    *a3 = a1;
  }
  else
  {
    if ( *a2 != -324858437
      || a2[1] != *(_DWORD *)&GUID_eca30dbb_06b2_4f09_a2e0_023b382111a3.Data2
      || a2[2] != *(_DWORD *)GUID_eca30dbb_06b2_4f09_a2e0_023b382111a3.Data4
      || a2[3] != *(_DWORD *)&GUID_eca30dbb_06b2_4f09_a2e0_023b382111a3.Data4[4] )
    {
      return 2147500034LL;
    }
    *a3 = a1 + 8;
  }
  return 0LL;
}
