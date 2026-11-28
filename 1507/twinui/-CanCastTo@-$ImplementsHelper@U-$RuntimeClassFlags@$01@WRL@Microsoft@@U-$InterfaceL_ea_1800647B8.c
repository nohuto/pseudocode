/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIShellPositionerManager@@U?$InterfaceList@UIShellPositionerManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UITabletModeChangeListener@@U?$InterfaceList@UIShellPositionerActivationHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800647B8
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIShellPositionerManager@@U?$InterfaceList@UIShellPositionerManagerInternal@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UITabletModeChangeListener@@U?$InterfaceList@UIShellPositionerActivationHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180064700 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_180064700.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerManager,Microsoft::WRL::Details::InterfaceList<IShellPositionerManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IShellPositionerActivationHandler,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  int IsEqualGUID; // eax
  const GUID *v5; // rcx
  _QWORD *v6; // r10
  __int64 v7; // r11
  unsigned int v8; // r8d
  _QWORD *v9; // r10
  __int64 v10; // r11

  if ( *(_DWORD *)a2 != -10325654
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_ff62716a_0bd0_4105_a6ec_83b09d864267.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_ff62716a_0bd0_4105_a6ec_83b09d864267.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_ff62716a_0bd0_4105_a6ec_83b09d864267.Data4[4] )
  {
    v3 = a1 + 8;
    if ( *(_DWORD *)a2 == -162289723
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_f653a7c5_4df3_41d7_b4c3_cf03747de20c.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_f653a7c5_4df3_41d7_b4c3_cf03747de20c.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_f653a7c5_4df3_41d7_b4c3_cf03747de20c.Data4[4] )
    {
      *a3 = v3;
    }
    else
    {
      if ( *(_DWORD *)a2 != 1920966295
        || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2
        || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4
        || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4] )
      {
        IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_86fb57a6_3c81_4f40_a971_6280be4e526e);
        v8 = 0;
        if ( IsEqualGUID )
        {
          *v6 = v7;
        }
        else if ( InlineIsEqualGUID(v5, &GUID_ff964f56_8baf_4947_9c46_f227ec68ff34) )
        {
          *v9 = v10 + 8;
        }
        else
        {
          return (unsigned int)-2147467262;
        }
        return v8;
      }
      *a3 = v3 + 8;
    }
    return 0;
  }
  *a3 = a1;
  return 0LL;
}
