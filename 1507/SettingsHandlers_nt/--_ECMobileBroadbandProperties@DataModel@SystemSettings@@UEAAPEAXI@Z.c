/*
 * XREFs of ??_ECMobileBroadbandProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180078F58
 * Callers:
 *     ??_ECMobileBroadbandProperties@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800136E0 (--_ECMobileBroadbandProperties@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180078418 (--1-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings.c)
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009346C (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CMobileBroadbandProperties *__fastcall SystemSettings::DataModel::CMobileBroadbandProperties::`vector deleting destructor'(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CMobileBroadbandProperties::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CMobileBroadbandProperties::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  if ( *((_BYTE *)this + 248) )
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(*((_QWORD *)this + 32));
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((SystemSettings::DataModel::CMobileBroadbandProperties *)((char *)this + 32));
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
