/*
 * XREFs of ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UISettingItem@DataModel@SystemSettings@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UISettingItem@DataModel@SystemSettings@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001C7C8
 * Callers:
 *     ?QueryInterface@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180018380 (-QueryInterface@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAP.c)
 *     ?CreateInstance@CDisplayAutoBrightness@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BA4F0 (-CreateInstance@CDisplayAutoBrightness@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 *     ?CreateInstance@CDisplayBrightness@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BA590 (-CreateInstance@CDisplayBrightness@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISet.c)
 *     ?CreateInstance@DisplayDPIOverride@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BAE20 (-CreateInstance@DisplayDPIOverride@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISet.c)
 *     ?CreateInstance@DisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BAF90 (-CreateInstance@DisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@SAJPEBUSettingDBIte.c)
 *     ?CreateInstance@DisplayRotationLockQuickAction@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800C8770 (-CreateInstance@DisplayRotationLockQuickAction@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23.c)
 *     ?CreateInstance@DisplayRotationLockSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800C8810 (-CreateInstance@DisplayRotationLockSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UISettingItemTelemetry@DataModel@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18001F10C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_18001F10C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  int CanCastTo; // esi

  *a3 = 0LL;
  if ( !*a2
    && a2[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4]
    || *a2 == -1350114592
    && a2[1] == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
    && a2[2] == *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
    && a2[3] == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  if ( *a2 == 1086339020
    && a2[1] == *(_DWORD *)&GUID_40c037cc_d8bf_489e_8697_d66baa3221bf.Data2
    && a2[2] == *(_DWORD *)GUID_40c037cc_d8bf_489e_8697_d66baa3221bf.Data4
    && a2[3] == *(_DWORD *)&GUID_40c037cc_d8bf_489e_8697_d66baa3221bf.Data4[4] )
  {
    *a3 = a1;
    CanCastTo = 0;
LABEL_16:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(a1 + 8);
  if ( CanCastTo >= 0 )
    goto LABEL_16;
  return (unsigned int)CanCastTo;
}
