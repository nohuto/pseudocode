/*
 * XREFs of ??0CConnectionEditVPNSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A4100
 * Callers:
 *     ??$Make@VCConnectionEditVPNSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionEditVPNSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800A3A24 (--$Make@VCConnectionEditVPNSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 * Callees:
 *     ??0CConnectionVPNDialog@DataModel@SystemSettings@@QEAA@XZ @ 0x18009C6C4 (--0CConnectionVPNDialog@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CConnectionEditVPNSetting *__fastcall SystemSettings::DataModel::CConnectionEditVPNSetting::CConnectionEditVPNSetting(
        SystemSettings::DataModel::CConnectionEditVPNSetting *this)
{
  SystemSettings::DataModel::CConnectionVPNDialog::CConnectionVPNDialog(this);
  *((_QWORD *)this + 74) = 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::CConnectionEditVPNSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  return this;
}
