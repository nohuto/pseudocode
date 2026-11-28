/*
 * XREFs of ??0CBatterySaverAppExemptionControl@DataModel@SystemSettings@@QEAA@XZ @ 0x18004B0BC
 * Callers:
 *     ??$Make@VCBatterySaverAppExemptionControl@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverAppExemptionControl@DataModel@SystemSettings@@@12@XZ @ 0x1800494D4 (--$Make@VCBatterySaverAppExemptionControl@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-A.c)
 * Callees:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x18001DC50 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CBatterySaverAppExemptionControl *__fastcall SystemSettings::DataModel::CBatterySaverAppExemptionControl::CBatterySaverAppExemptionControl(
        SystemSettings::DataModel::CBatterySaverAppExemptionControl *this)
{
  SystemSettings::DataModel::CBoolSetting_True::CBoolSetting_True(this);
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *(_QWORD *)this = &SystemSettings::DataModel::CBatterySaverAppExemptionControl::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CBatterySaverAppExemptionControl::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  return this;
}
