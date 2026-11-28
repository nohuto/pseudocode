/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@U?$InterfaceList@UIInitializeCommand@@U?$InterfaceList@UIObjectWithSelection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800280C8
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIInitializeWithPropertyStore@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180027F50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveOpenBase@@U-$InterfaceList@VCWRLObjec.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180285D70 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCImmersiveOpenBase@@U-$InterfaceList@VCWRLObjectWithS.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@UIExecuteCommandNotify@@U?$InterfaceList@UILaunchTargetMonitor@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCImmersiveOpenBase@@U?$InterfaceList@UIExecuteCommandNotify@@U?$InterfaceList@UILaunchTargetMonitor@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@VCWRLObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180286B98 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCImmersiveOpenBase@@U-$InterfaceList@UIExecuteCommand.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IExecuteCommandApplicationHostEnvironment,Microsoft::WRL::Details::InterfaceList<IInitializeCommand,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == 414325417
    && a2[1] == *(_DWORD *)&GUID_18b21aa9_e184_4ff0_9f5e_f882d03771b3.Data2
    && a2[2] == *(_DWORD *)GUID_18b21aa9_e184_4ff0_9f5e_f882d03771b3.Data4
    && a2[3] == *(_DWORD *)&GUID_18b21aa9_e184_4ff0_9f5e_f882d03771b3.Data4[4]
    || (a1 += 8LL, *a2 == -2063115569)
    && a2[1] == *(_DWORD *)&GUID_85075acf_231f_40ea_9610_d26b7b58f638.Data2
    && a2[2] == *(_DWORD *)GUID_85075acf_231f_40ea_9610_d26b7b58f638.Data4
    && a2[3] == *(_DWORD *)&GUID_85075acf_231f_40ea_9610_d26b7b58f638.Data4[4] )
  {
    *a3 = a1;
  }
  else
  {
    if ( *a2 != 480040379
      || a2[1] != *(_DWORD *)&GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c.Data2
      || a2[2] != *(_DWORD *)GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c.Data4
      || a2[3] != *(_DWORD *)&GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c.Data4[4] )
    {
      return 2147500034LL;
    }
    *a3 = a1 + 8;
  }
  return 0LL;
}
