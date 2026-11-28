/*
 * XREFs of ??1DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C85D4
 * Callers:
 *     ??_GDisplayRotationLockSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C8730 (--_GDisplayRotationLockSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C47D4 (-Unregister@-$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::DisplayRotationLockSetting::~DisplayRotationLockSetting(
        SystemSettings::DataModel::DisplayRotationLockSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::DisplayRotationLockSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::DisplayRotationLockSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::Unregister(
    (_RTL_CRITICAL_SECTION *)this,
    (RTL_SRWLOCK *)this + 24);
  SystemSettings::DataModel::DisplayRotationLockBase::~DisplayRotationLockBase(this);
}
