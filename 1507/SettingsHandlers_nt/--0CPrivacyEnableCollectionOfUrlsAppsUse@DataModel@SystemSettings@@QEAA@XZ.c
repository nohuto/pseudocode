/*
 * XREFs of ??0CPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D3698
 * Callers:
 *     ??$Make@VCPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@@12@XZ @ 0x1800D2D8C (--$Make@VCPrivacyEnableCollectionOfUrlsAppsUse@DataModel@SystemSettings@@@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180003660 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *__fastcall SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::CPrivacyEnableCollectionOfUrlsAppsUse(
        SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse *this)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *((_WORD *)this + 92) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CPrivacyEnableCollectionOfUrlsAppsUse::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
