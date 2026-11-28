/*
 * XREFs of ??0?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C0EC
 * Callers:
 *     ??0CInternetSharingConnectionInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x18006C13C (--0CInternetSharingConnectionInfo@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CConnectionPageMediaItemHandler@DataModel@SystemSettings@@QEAA@XZ @ 0x180077090 (--0CConnectionPageMediaItemHandler@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CDisplayDuplicate@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6E04 (--0CDisplayDuplicate@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CTimeZoneInfoSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E8368 (--0CTimeZoneInfoSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800180EC (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>(
        __int64 a1)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting((SystemSettings::DataModel::CDataSetting *)a1);
  *(_DWORD *)(a1 + 184) = 0;
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 16) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *(_QWORD *)(a1 + 24) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return a1;
}
