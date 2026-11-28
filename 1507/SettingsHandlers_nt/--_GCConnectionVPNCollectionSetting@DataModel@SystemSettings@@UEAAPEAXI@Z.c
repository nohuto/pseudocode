/*
 * XREFs of ??_GCConnectionVPNCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180063640
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800443F0 (--1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006542C (-Unregister@-$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXP.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CConnectionVPNCollectionSetting *__fastcall SystemSettings::DataModel::CConnectionVPNCollectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CConnectionVPNCollectionSetting *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CConnectionVPNCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CConnectionVPNCollectionSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<VPNSettingNotificationItem &>::Unregister(this, (char *)this + 192);
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
