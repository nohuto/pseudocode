/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VObservableObjectArray@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UISwitchItemCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VObservableObjectArray@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UISwitchItemCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800AF16C
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@@Z @ 0x1800ADDF8 (-RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationV.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VObservableObjectArray@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UISwitchItemCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AF160 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VObservableObjectArray@@U-$InterfaceList@UIAppli.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // rdi
  const GUID *v4; // rcx
  int v5; // esi

  *a3 = 0LL;
  if ( *(_DWORD *)a2
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( *(_DWORD *)a2 == -413230644
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_e75e99cc_8d45_406e_9a90_c6f3656ea2fd.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_e75e99cc_8d45_406e_9a90_c6f3656ea2fd.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_e75e99cc_8d45_406e_9a90_c6f3656ea2fd.Data4[4] )
    {
      *a3 = a1;
    }
    else
    {
      v3 = a1 + 136;
      if ( InlineIsEqualGUID((const GUID *)a2, &GUID_727f9e97_76ee_497b_a942_b6371328485c) )
      {
        *a3 = v3;
        v5 = 0;
        goto LABEL_13;
      }
      if ( !InlineIsEqualGUID(v4, &GUID_ab2611a6_5a19_4261_a11a_5f77866165e6) )
      {
        v5 = -2147467262;
        goto LABEL_6;
      }
      *a3 = v3 + 8;
    }
    v5 = 0;
LABEL_6:
    if ( v5 < 0 )
      return (unsigned int)v5;
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v5;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
