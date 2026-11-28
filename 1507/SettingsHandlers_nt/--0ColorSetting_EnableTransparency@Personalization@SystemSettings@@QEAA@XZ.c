/*
 * XREFs of ??0ColorSetting_EnableTransparency@Personalization@SystemSettings@@QEAA@XZ @ 0x18014F340
 * Callers:
 *     ??$Make@VColorSetting_EnableTransparency@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_EnableTransparency@Personalization@SystemSettings@@@12@XZ @ 0x18014EDA4 (--$Make@VColorSetting_EnableTransparency@Personalization@SystemSettings@@@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??0CBoolSetting_UseSingleton@Personalization@SystemSettings@@QEAA@P6AJPEAE@ZP6AJE@Z@Z @ 0x18014F220 (--0CBoolSetting_UseSingleton@Personalization@SystemSettings@@QEAA@P6AJPEAE@ZP6AJE@Z@Z.c)
 */

SystemSettings::Personalization::ColorSetting_EnableTransparency *__fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::ColorSetting_EnableTransparency(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this)
{
  SystemSettings::Personalization::CBoolSetting_UseSingleton::CBoolSetting_UseSingleton(
    this,
    (int (*)(unsigned __int8 *))SystemSettings::Personalization::ColorSingleton::get_IsTransparencyEnabled,
    (int (*)(unsigned __int8))SystemSettings::Personalization::ColorSingleton::set_IsTransparencyEnabled);
  *(_QWORD *)this = &SystemSettings::Personalization::ColorSetting_EnableTransparency::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
