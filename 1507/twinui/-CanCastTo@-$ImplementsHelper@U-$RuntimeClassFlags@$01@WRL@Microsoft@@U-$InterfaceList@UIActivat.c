/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIActivationLayoutPreferences@@U?$InterfaceList@UIPendingAppLaunches@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057A50
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIActivationLayoutPreferences@@U?$InterfaceList@UIPendingAppLaunches@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180057990 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_180057990.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIActivationLayoutPreferences@@U?$InterfaceList@UIPendingAppLaunches@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801B6D80 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1801B6D80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IActivationLayoutPreferences,Microsoft::WRL::Details::InterfaceList<IPendingAppLaunches,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
        __int64 a1,
        int *a2,
        _QWORD *a3)
{
  int v3; // eax

  v3 = *a2;
  if ( *a2 == 1702529090
    && a2[1] == *(_DWORD *)&GUID_657a8842_0b5e_40e1_b8cb_9aafacc33aab.Data2
    && a2[2] == *(_DWORD *)GUID_657a8842_0b5e_40e1_b8cb_9aafacc33aab.Data4
    && a2[3] == *(_DWORD *)&GUID_657a8842_0b5e_40e1_b8cb_9aafacc33aab.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( v3 == -509883097
         && a2[1] == *(_DWORD *)&GUID_e19bcd27_0e75_401e_9cef_f327d6d1332f.Data2
         && a2[2] == *(_DWORD *)GUID_e19bcd27_0e75_401e_9cef_f327d6d1332f.Data4
         && a2[3] == *(_DWORD *)&GUID_e19bcd27_0e75_401e_9cef_f327d6d1332f.Data4[4] )
  {
    *a3 = a1 + 8;
    return 0LL;
  }
  else if ( v3 == -499699522
         && a2[1] == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data2
         && a2[2] == *(_DWORD *)GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4
         && a2[3] == *(_DWORD *)&GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7.Data4[4] )
  {
    *a3 = a1 + 16;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
