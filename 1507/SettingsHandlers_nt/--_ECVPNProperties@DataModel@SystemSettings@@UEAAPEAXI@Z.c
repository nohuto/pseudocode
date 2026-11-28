/*
 * XREFs of ??_ECVPNProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A4670
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@?$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006542C (-Unregister@-$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXP.c)
 *     ??1?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180078418 (--1-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CVPNProperties *__fastcall SystemSettings::DataModel::CVPNProperties::`vector deleting destructor'(
        SystemSettings::DataModel::CVPNProperties *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CVPNProperties::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CVPNProperties::`vftable';
  SystemSettings::DataModel::CSingletonHelper<VPNSettingNotificationItem &>::Unregister(
    (_RTL_CRITICAL_SECTION *)this,
    (RTL_SRWLOCK *)this + 27);
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
