/*
 * XREFs of ??_ECInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAPEAXI@Z @ 0x18017AA10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001E298 (--1CDwordRangeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002F82C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::Input::CInputTouchPadSetCursorSpeed::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  this->Ptr = &SystemSettings::Input::CInputTouchPadSetCursorSpeed::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[23].Ptr = &SystemSettings::Input::CInputTouchPadZoomEnabled::`vftable';
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    (__int64)&SystemSettings::Input::g_InputTouchPadSingleton,
    this + 23);
  SystemSettings::DataModel::CDwordRangeSetting::~CDwordRangeSetting((SystemSettings::DataModel::CDwordRangeSetting *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
