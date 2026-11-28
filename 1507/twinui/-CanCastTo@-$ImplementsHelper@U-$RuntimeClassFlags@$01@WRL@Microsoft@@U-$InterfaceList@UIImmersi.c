/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIImmersiveLauncherTrayNotify@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UIImmersiveShellComponent@@U?$InterfaceList@UIImmersiveLauncherCortana@@U?$InterfaceList@UIXamlLauncherStateCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180045630
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncher@@UIImmersiveLauncherTrayNotify@@UIImmersiveShellHookNotification@@UIServiceProvider@@UIImmersiveShellComponent@@UIImmersiveLauncherCortana@@UIXamlLauncherStateCallback@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180046BF0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$Impleme.c)
 *     XamlLauncher_CreateInstance @ 0x1800B7B60 (XamlLauncher_CreateInstance.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherTrayNotify,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IImmersiveShellComponent,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherCortana,Microsoft::WRL::Details::InterfaceList<IXamlLauncherStateCallback,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  unsigned int Data1; // eax
  __int64 v5; // rdx
  const GUID *v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // r11
  const GUID *v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // r11

  Data1 = a2->Data1;
  if ( a2->Data1 == -1124993201
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_bcf1f74f_2413_46b3_8707_ec2fca11965d.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_bcf1f74f_2413_46b3_8707_ec2fca11965d.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_bcf1f74f_2413_46b3_8707_ec2fca11965d.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v5 = a1 + 8;
    if ( Data1 == 1260763374
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4]
      || (v5 = a1 + 16, Data1 == 1834041537)
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
    {
      *a3 = v5;
      return 0LL;
    }
    else if ( InlineIsEqualGUID(a2, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4)
           || InlineIsEqualGUID(v6, &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce) )
    {
      *v8 = v7;
      return 0LL;
    }
    else if ( InlineIsEqualGUID(v9, &GUID_84088664_4879_e27e_e725_89bdc0673bdc) )
    {
      *v11 = v10 + 8;
      return 0LL;
    }
    else
    {
      return 2147500034LL;
    }
  }
}
