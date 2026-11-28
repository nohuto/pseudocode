/*
 * XREFs of ??$Make@VCLanguagePersonalDataControlSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguagePersonalDataControlSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800FADB4
 * Callers:
 *     ?CreateInstance@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800FAF10 (-CreateInstance@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@SAJPEBUSettingDBIt.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180003660 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CBoolSetting_False **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguagePersonalDataControlSetting>(
        SystemSettings::DataModel::CBoolSetting_False **a1)
{
  SystemSettings::DataModel::CBoolSetting_False *v2; // rax
  SystemSettings::DataModel::CBoolSetting_False *v3; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBoolSetting_False *)operator new(
                                                          0xB8uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(v2);
    *(_QWORD *)v3 = &SystemSettings::DataModel::CLanguagePersonalDataControlSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CBoolSetting_False *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
