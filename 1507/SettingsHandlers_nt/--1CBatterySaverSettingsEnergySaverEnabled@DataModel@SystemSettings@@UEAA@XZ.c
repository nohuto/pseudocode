/*
 * XREFs of ??1CBatterySaverSettingsEnergySaverEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BB78
 * Callers:
 *     ??_GCBatterySaverSettingsEnergySaverEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C3C0 (--_GCBatterySaverSettingsEnergySaverEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CBatterySaverSettingsEnergySaverEnabled::~CBatterySaverSettingsEnergySaverEnabled(
        SystemSettings::DataModel::CBatterySaverSettingsEnergySaverEnabled *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CBatterySaverSettingsEnergySaverEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
