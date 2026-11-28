/*
 * XREFs of ??0CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D363C
 * Callers:
 *     ??$Make@VCPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@@12@XZ @ 0x1800D2D10 (--$Make@VCPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180003660 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *__fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::CPrivacyEnableAppsUseOfAccountInfo(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_BYTE *)this + 184) = 0;
  *((_DWORD *)this + 47) = 0;
  *((_BYTE *)this + 192) = 0;
  return this;
}
