/*
 * XREFs of ??1ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAA@XZ @ 0x18014F574
 * Callers:
 *     ??_EColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18014F710 (--_EColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::~ColorSetting_EnableTransparency(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this)
{
  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_EnableTransparency::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
