/*
 * XREFs of ??$Make@VCNarratorAdditionalInfoText@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorAdditionalInfoText@DataModel@SystemSettings@@@12@XZ @ 0x180032650
 * Callers:
 *     ?CreateInstance@CNarratorAdditionalInfoText@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180032BD0 (-CreateInstance@CNarratorAdditionalInfoText@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PE.c)
 *     ?CreateInstance@CBatterySaverUsageInfoText@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x18004EC80 (-CreateInstance@CBatterySaverUsageInfoText@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 *     ?CreateInstance@CBatterySaverUsageInfoText@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18004EE20 (-CreateInstance@CBatterySaverUsageInfoText@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180032748 (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CDisplayStringSetting **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorAdditionalInfoText>(
        SystemSettings::DataModel::CDisplayStringSetting **a1)
{
  SystemSettings::DataModel::CDisplayStringSetting *v2; // rax
  SystemSettings::DataModel::CDisplayStringSetting *v3; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDisplayStringSetting *)operator new(
                                                             0xB8uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(v2);
    *(_QWORD *)v3 = &SystemSettings::DataModel::CBatterySaverUsageInfoText::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CInternetSharingStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CDisplayStringSetting *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
