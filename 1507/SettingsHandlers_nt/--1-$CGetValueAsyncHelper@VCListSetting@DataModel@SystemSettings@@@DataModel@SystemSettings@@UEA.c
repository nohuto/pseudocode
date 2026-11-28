/*
 * XREFs of ??1?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800328B8
 * Callers:
 *     ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800329A0 (--1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_E?$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180032A90 (--_E-$CGetValueAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UE.c)
 *     ??1?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E5B0C (--1-$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1?$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E5BA4 (--1-$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>(
        SystemSettings::DataModel::CListSetting *a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CListSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)a1 + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)a1 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)a1 + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CListSetting::~CListSetting(a1);
}
