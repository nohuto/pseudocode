/*
 * XREFs of ??_EDisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C8690
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002F82C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ??1DisplayRotationLockBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C850C (--1DisplayRotationLockBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::DisplayRotationLockQuickAction::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  this->Ptr = &SystemSettings::DataModel::DisplayRotationLockQuickAction::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[24].Ptr = &SystemSettings::DataModel::DisplayRotationLockQuickAction::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    (__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonMta,
    this + 24);
  SystemSettings::DataModel::DisplayRotationLockBase::~DisplayRotationLockBase((SystemSettings::DataModel::DisplayRotationLockBase *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
