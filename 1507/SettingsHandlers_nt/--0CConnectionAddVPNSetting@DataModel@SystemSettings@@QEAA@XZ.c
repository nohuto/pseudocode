/*
 * XREFs of ??0CConnectionAddVPNSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180062F68
 * Callers:
 *     ??$Make@VCConnectionAddVPNSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionAddVPNSetting@DataModel@SystemSettings@@@12@XZ @ 0x180062C10 (--$Make@VCConnectionAddVPNSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 * Callees:
 *     ??0CConnectionVPNDialog@DataModel@SystemSettings@@QEAA@XZ @ 0x18009C6C4 (--0CConnectionVPNDialog@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CConnectionAddVPNSetting *__fastcall SystemSettings::DataModel::CConnectionAddVPNSetting::CConnectionAddVPNSetting(
        SystemSettings::DataModel::CConnectionAddVPNSetting *this)
{
  SystemSettings::DataModel::CConnectionVPNDialog::CConnectionVPNDialog(this);
  *((_DWORD *)this + 146) = 0;
  *((_QWORD *)this + 74) = 0LL;
  *(_QWORD *)this = &SystemSettings::DataModel::CConnectionAddVPNSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  return this;
}
