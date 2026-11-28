/*
 * XREFs of ??1CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BDE4
 * Callers:
 *     ??_ECBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C500 (--_ECBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18005BBE0 (-Unregister@-$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@Syste.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown::~CBatterySaverUsageHardwareBreakdown(
        SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CPCSystemPenAndTouchStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::Unregister(this);
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
}
