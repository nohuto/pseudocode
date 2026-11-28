/*
 * XREFs of ??0LockScreenStatusSlot@Personalization@SystemSettings@@QEAA@XZ @ 0x180152588
 * Callers:
 *     ??$Make@VLockScreenStatusSlot@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VLockScreenStatusSlot@Personalization@SystemSettings@@@12@XZ @ 0x1801520FC (--$Make@VLockScreenStatusSlot@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800180EC (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenStatusSlot *__fastcall SystemSettings::Personalization::LockScreenStatusSlot::LockScreenStatusSlot(
        SystemSettings::Personalization::LockScreenStatusSlot *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenStatusSlot::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 46) = 8;
  *((_DWORD *)this + 51) = -1;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 8) = (char *)this + 184;
  return this;
}
