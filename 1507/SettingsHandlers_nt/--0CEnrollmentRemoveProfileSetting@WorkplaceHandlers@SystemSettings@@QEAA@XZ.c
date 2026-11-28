/*
 * XREFs of ??0CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x18016F0BC
 * Callers:
 *     ??$Make@VCEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x18016E660 (--$Make@VCEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@@Details@WRL@Microsof.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027C4C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *__fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::CEnrollmentRemoveProfileSetting(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *(_QWORD *)this = &SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  return this;
}
