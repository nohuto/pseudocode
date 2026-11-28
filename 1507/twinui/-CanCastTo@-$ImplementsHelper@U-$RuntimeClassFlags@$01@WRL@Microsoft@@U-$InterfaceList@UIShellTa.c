/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIShellTargetingContractManager@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIShellTargetingTrackerPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180027BD0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIShellTargetingTracker@@U?$InterfaceList@UIShellTargetingContractManager@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIShellTargetingTrackerPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180027A80 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$Interfa.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellTargetingContractManager,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingTrackerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // r9
  int v7; // r10d
  __int64 v8; // r11

  if ( *(_DWORD *)a2 == -979741589
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_c59a546b_412b_40f3_b151_9b3202e2835f.Data4[4]
    || (a1 += 8LL, *(_DWORD *)a2 == 1920966295)
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( InlineIsEqualGUID((const GUID *)a2, &GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5)
         || (v8 += 8LL, v7 == -1796592748)
         && v6[1] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
         && v6[2] == *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
         && v6[3] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4]
         || InlineIsEqualGUID(v4, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *v5 = v8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
