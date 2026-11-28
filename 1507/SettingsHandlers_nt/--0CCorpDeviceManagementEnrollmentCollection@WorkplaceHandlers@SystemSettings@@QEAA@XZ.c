/*
 * XREFs of ??0CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x18016EE60
 * Callers:
 *     ??$Make@VCCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x18016E380 (--$Make@VCCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@@Details@WR.c)
 * Callees:
 *     ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180043F80 (--0-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *__fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::CCorpDeviceManagementEnrollmentCollection(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((__int64)this + 32);
  *(_QWORD *)this = &SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(
    (char *)&SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
    (__int64)this);
  return this;
}
