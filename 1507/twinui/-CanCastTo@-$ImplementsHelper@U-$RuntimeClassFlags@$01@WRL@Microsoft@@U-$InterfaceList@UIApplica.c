/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIGameControllerVirtualKeyHook@@U?$InterfaceList@UIGameBarWatchDogCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18003D1C0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIGameControllerVirtualKeyHook@@U?$InterfaceList@UIGameBarWatchDogCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003D070 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_18003D070.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IGameControllerVirtualKeyHook,Microsoft::WRL::Details::InterfaceList<IGameBarWatchDogCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r11
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  const GUID *v9; // rcx
  _DWORD *v10; // r9
  int v11; // r10d

  if ( *(_DWORD *)a2 == 1920966295
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_727f9e97_76ee_497b_a942_b6371328485c.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( InlineIsEqualGUID((const GUID *)a2, &GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0)
         || InlineIsEqualGUID(v4, &GUID_985c98a3_21f6_4585_9e13_f708cb0de4f2)
         || InlineIsEqualGUID(v7, &GUID_95ae97c8_c999_4ce3_973f_3b249a9cef14)
         || InlineIsEqualGUID(v8, &GUID_7c10df2f_26f2_4106_b66b_70087638ff51)
         || InlineIsEqualGUID(v9, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
         || v11 == 3
         && v10[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
         && v10[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
         && v10[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
