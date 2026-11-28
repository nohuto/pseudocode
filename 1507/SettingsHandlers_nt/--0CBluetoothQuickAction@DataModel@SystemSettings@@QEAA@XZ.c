/*
 * XREFs of ??0CBluetoothQuickAction@DataModel@SystemSettings@@QEAA@XZ @ 0x180194FBC
 * Callers:
 *     ??$Make@VCBluetoothQuickAction@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBluetoothQuickAction@DataModel@SystemSettings@@@12@XZ @ 0x180194B20 (--$Make@VCBluetoothQuickAction@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 * Callees:
 *     ??0CRadioInstanceListBase@DataModel@SystemSettings@@QEAA@XZ @ 0x18018EC1C (--0CRadioInstanceListBase@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18019231C (-Register@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?Initialize@CBluetoothQuickAction@DataModel@SystemSettings@@MEAAJXZ @ 0x1801960B0 (-Initialize@CBluetoothQuickAction@DataModel@SystemSettings@@MEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CBluetoothQuickAction *__fastcall SystemSettings::DataModel::CBluetoothQuickAction::CBluetoothQuickAction(
        SystemSettings::DataModel::CBluetoothQuickAction *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CRadioInstanceListBase::CRadioInstanceListBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBluetoothQuickAction::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CBluetoothQuickAction::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Register(
    v2,
    (__int64)this + 184);
  SystemSettings::DataModel::CBluetoothQuickAction::Initialize(this);
  return this;
}
