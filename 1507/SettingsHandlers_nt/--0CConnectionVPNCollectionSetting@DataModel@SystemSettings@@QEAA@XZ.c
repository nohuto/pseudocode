/*
 * XREFs of ??0CConnectionVPNCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180063050
 * Callers:
 *     ??$Make@VCConnectionVPNCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionVPNCollectionSetting@DataModel@SystemSettings@@@12@XZ @ 0x180062D80 (--$Make@VCConnectionVPNCollectionSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV.c)
 * Callees:
 *     ??0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180044180 (--0CCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180065280 (-Register@-$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEA.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CConnectionVPNCollectionSetting *__fastcall SystemSettings::DataModel::CConnectionVPNCollectionSetting::CConnectionVPNCollectionSetting(
        SystemSettings::DataModel::CConnectionVPNCollectionSetting *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CCollectionSetting::CCollectionSetting(this);
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = (char *)this + 200;
  *((_QWORD *)this + 25) = (char *)this + 200;
  *(_QWORD *)this = &SystemSettings::DataModel::CConnectionVPNCollectionSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CConnectionVPNCollectionSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<VPNSettingNotificationItem &>::Register(v2);
  return this;
}
