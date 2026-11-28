/*
 * XREFs of ??_ECRemoveFingerprintPassword@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801BE2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CControlledSetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BBFF0 (--1-$CControlledSetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 */

SystemSettings::DataModel::CRemoveFingerprintPassword *__fastcall SystemSettings::DataModel::CRemoveFingerprintPassword::`vector deleting destructor'(
        SystemSettings::DataModel::CRemoveFingerprintPassword *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CRemoveFingerprintPassword::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CControlledSetting<SystemSettings::DataModel::CActionSetting>::~CControlledSetting<SystemSettings::DataModel::CActionSetting>((HSTRING *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
