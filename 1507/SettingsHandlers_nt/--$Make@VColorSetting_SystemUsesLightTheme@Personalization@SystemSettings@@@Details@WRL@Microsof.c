/*
 * XREFs of ??$Make@VColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@@12@XZ @ 0x18014EFC4
 * Callers:
 *     ?CreateInstance@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18014FDE0 (-CreateInstance@ColorSetting_SystemUsesLightTheme@Personalization@SystemSettings@@SAJPEBUSetting.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x18001DC50 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CBoolSetting_True **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme>(
        SystemSettings::DataModel::CBoolSetting_True **a1)
{
  SystemSettings::DataModel::CBoolSetting_True *v2; // rax
  SystemSettings::DataModel::CBoolSetting_True *v3; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CBoolSetting_True *)operator new(
                                                         0xB8uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(v2);
    *(_QWORD *)v3 = &SystemSettings::Personalization::ColorSetting_SystemUsesLightTheme::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::CBoolSetting_True *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
