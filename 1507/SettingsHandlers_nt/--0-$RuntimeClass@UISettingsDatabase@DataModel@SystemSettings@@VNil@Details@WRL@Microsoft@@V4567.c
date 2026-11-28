/*
 * XREFs of ??0?$RuntimeClass@UISettingsDatabase@DataModel@SystemSettings@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@QEAA@XZ @ 0x18004AFB4
 * Callers:
 *     ??$Make@VCBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@@12@XZ @ 0x180049440 (--$Make@VCBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@@Details@WRL@Microsoft.c)
 *     ??0CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A4268 (--0CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@@12@XZ @ 0x1800EC7DC (--$Make@VCLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@@Details@WRL@Microsof.c)
 *     ??$Make@VCLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@@12@XZ @ 0x180127D4C (--$Make@VCLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV.c)
 *     ??$Make@VCLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@@12@XZ @ 0x180127DE0 (--$Make@VCLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Make@VCLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@@12@XZ @ 0x180127E74 (--$Make@VCLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-.c)
 *     ??$Make@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@@12@XZ @ 0x180127F08 (--$Make@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-.c)
 *     ??$Make@VCLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@@12@XZ @ 0x180127F9C (--$Make@VCLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-.c)
 *     ??$Make@VCLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@@12@XZ @ 0x180128030 (--$Make@VCLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-.c)
 *     ??$Make@VCLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@@12@XZ @ 0x1801280C4 (--$Make@VCLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(
        _QWORD *a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *a1 = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::ISettingsDatabase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `SystemSettings::DataModel::ISettingsDatabase'};
  a1[1] = &SystemSettings::DataModel::CVPNSettingsDynamicDatabase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0>'};
  a1[3] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
