/*
 * XREFs of ??1CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BA34
 * Callers:
 *     ??_GCBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C2C0 (--_GCBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl::~CBatterySaverBrightnessDimmingControl(
        SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
