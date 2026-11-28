/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIInAppBackHandlerNotifications@@U?$InterfaceList@UITabletModeChangeListener@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIShellTargetingChangeNotification@@U?$InterfaceList@UITabletModePositionerManagerNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800C3E4C
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIBackComponentService@@U?$InterfaceList@UIInAppBackHandlerNotifications@@U?$InterfaceList@UITabletModeChangeListener@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIShellTargetingChangeNotification@@U?$InterfaceList@UITabletModePositionerManagerNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C3D00 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1800C3D00.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInAppBackHandlerNotifications,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IShellTargetingChangeNotification,Microsoft::WRL::Details::InterfaceList<ITabletModePositionerManagerNotification,Microsoft::WRL::Details::Nil>>>>>,1,0>::CanCastTo(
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

  if ( *(_DWORD *)a2 != 306029893
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_123da545_707c_498e_911f_f007750ccd51.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_123da545_707c_498e_911f_f007750ccd51.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_123da545_707c_498e_911f_f007750ccd51.Data4[4] )
  {
    v3 = a1 + 8;
    if ( *(_DWORD *)a2 == -2030348378
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_86fb57a6_3c81_4f40_a971_6280be4e526e.Data4[4] )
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
        IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1);
        v8 = 0;
        if ( IsEqualGUID )
        {
          *v6 = v7;
        }
        else if ( InlineIsEqualGUID(v5, &GUID_b07acdd8_280b_4fe2_b920_95f945832a24) )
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
