/*
 * XREFs of ??0CBatterySaverUsageDataDuration@DataModel@SystemSettings@@QEAA@XZ @ 0x18004B4E8
 * Callers:
 *     ??$Make@VCBatterySaverUsageDataDuration@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverUsageDataDuration@DataModel@SystemSettings@@@12@XZ @ 0x180049BB0 (--$Make@VCBatterySaverUsageDataDuration@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ??0?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004AF48 (--0-$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA.c)
 *     ?Register@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800599BC (-Register@-$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemS.c)
 */

// Hidden C++ exception states: #wind=3
_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CBatterySaverUsageDataDuration::CBatterySaverUsageDataDuration(
        _RTL_CRITICAL_SECTION *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>((__int64)this);
  this[5].SpinCount = 0LL;
  this[5].LockSemaphore = &this[5].OwningThread;
  this[5].OwningThread = &this[5].OwningThread;
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)&this->LockCount = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this->OwningThread = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this->LockSemaphore = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *(_QWORD *)&this[5].LockCount = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  this[6].DebugInfo = 0LL;
  *(_QWORD *)&this[6].LockCount = 0LL;
  this[6].OwningThread = 0LL;
  this[6].LockSemaphore = 0LL;
  this[6].SpinCount = 0LL;
  InitializeCriticalSectionEx(this + 7, 0, 0);
  LODWORD(this[8].DebugInfo) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::Register(v2);
  return this;
}
