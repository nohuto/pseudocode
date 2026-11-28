/*
 * XREFs of ??0CHighContrastThemeAction@DataModel@SystemSettings@@QEAA@_N@Z @ 0x180027E2C
 * Callers:
 *     ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBG_NPEAPEAV123@@Z @ 0x180029438 (-CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBG_NPEAPEAV123@@Z.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027C4C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CHighContrastThemeAction *__fastcall SystemSettings::DataModel::CHighContrastThemeAction::CHighContrastThemeAction(
        SystemSettings::DataModel::CHighContrastThemeAction *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastThemeAction *result; // rax

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 24) = 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::CHighContrastThemeAction::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_BYTE *)this + 200) = a2;
  return result;
}
