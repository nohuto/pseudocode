/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveAppCrusher@@U?$InterfaceList@UIImmersiveAppCrusherPriv@@U?$InterfaceList@UIImmersiveAppCrusherNotificationService@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005B9C8
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@UIImmersiveAppCrusherNotificationService@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005A400 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_18005A400.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusher,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotificationService,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  if ( *a2 == 1439187611
    && a2[1] == *(_DWORD *)&GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883.Data2
    && a2[2] == *(_DWORD *)GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883.Data4
    && a2[3] == *(_DWORD *)&GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883.Data4[4]
    || (a1 += 8LL, *a2 == 862603852)
    && a2[1] == *(_DWORD *)&GUID_336a4a4c_8525_42e5_8c56_4c47412576b8.Data2
    && a2[2] == *(_DWORD *)GUID_336a4a4c_8525_42e5_8c56_4c47412576b8.Data4
    && a2[3] == *(_DWORD *)&GUID_336a4a4c_8525_42e5_8c56_4c47412576b8.Data4[4] )
  {
    *a3 = a1;
  }
  else
  {
    if ( *a2 != 202313532
      || a2[1] != *(_DWORD *)&GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0.Data2
      || a2[2] != *(_DWORD *)GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0.Data4
      || a2[3] != *(_DWORD *)&GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0.Data4[4] )
    {
      return 2147500034LL;
    }
    *a3 = a1 + 8;
  }
  return 0LL;
}
