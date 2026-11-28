/*
 * XREFs of ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800180A4
 * Callers:
 *     ??0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ @ 0x18001DC50 (--0CBoolSetting_True@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002EACC (--0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCRegistryBooleanSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRegistryBooleanSetting@DataModel@SystemSettings@@@12@XZ @ 0x18002FFC4 (--$Make@VCRegistryBooleanSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 *     ??0CSlowKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180030144 (--0CSlowKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180034AC4 (--0CInBoxATBoolStateSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CBackgroundAppListItem@DataModel@SystemSettings@@QEAA@XZ @ 0x180044038 (--0CBackgroundAppListItem@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetSetMeteredConnection@DataModel@SystemSettings@@QEAA@XZ @ 0x180069CC4 (--0CNetSetMeteredConnection@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetShowEstimatedData@DataModel@SystemSettings@@QEAA@XZ @ 0x180069D58 (--0CNetShowEstimatedData@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CNetworkSharingHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x180069E00 (--0CNetworkSharingHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayAutoBrightness@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6B10 (--0CDisplayAutoBrightness@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayMainMonitor@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6EC0 (--0CDisplayMainMonitor@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayStereo@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B7558 (--0CDisplayStereo@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0DisplayRotationLockBase@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C8304 (--0DisplayRotationLockBase@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D86B4 (--0CRegBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800DA4C8 (--0CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800DFCE0 (--0CKeyboardSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180176DCC (--0CMeteredSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCFlightsMusEnableConfigExp@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFlightsMusEnableConfigExp@DataModel@SystemSettings@@@12@XZ @ 0x18019F424 (--$Make@VCFlightsMusEnableConfigExp@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??$Make@VCUATrackingEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUATrackingEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1801AEA34 (--$Make@VCUATrackingEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCUA.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800180EC (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CBoolSetting *__fastcall SystemSettings::DataModel::CBoolSetting::CBoolSetting(
        SystemSettings::DataModel::CBoolSetting *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CRegistryBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
