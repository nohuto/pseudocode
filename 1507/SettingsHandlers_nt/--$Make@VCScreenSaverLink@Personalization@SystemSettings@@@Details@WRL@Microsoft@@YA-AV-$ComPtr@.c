/*
 * XREFs of ??$Make@VCScreenSaverLink@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCScreenSaverLink@Personalization@SystemSettings@@@12@XZ @ 0x18015A7D4
 * Callers:
 *     ?CreateInstance@CScreenSaverLink@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18015C330 (-CreateInstance@CScreenSaverLink@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@QEAA@XZ @ 0x18014F42C (--0LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::LaunchControlPanelSettingByExecutable **__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CScreenSaverLink>(
        SystemSettings::DataModel::LaunchControlPanelSettingByExecutable **a1)
{
  SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *v2; // rax
  SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *v3; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *)operator new(
                                                                             0xC0uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    SystemSettings::DataModel::LaunchControlPanelSettingByExecutable::LaunchControlPanelSettingByExecutable(v2);
    *(_QWORD *)v3 = &SystemSettings::Personalization::CScreenSaverLink::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v3 + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
    *((_QWORD *)v3 + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v3 + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
    if ( *a1 )
      (*(void (__fastcall **)(SystemSettings::DataModel::LaunchControlPanelSettingByExecutable *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
