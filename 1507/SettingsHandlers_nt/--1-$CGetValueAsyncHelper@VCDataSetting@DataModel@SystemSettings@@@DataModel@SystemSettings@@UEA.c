/*
 * XREFs of ??1?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18006CF34
 * Callers:
 *     _SystemSettings::DataModel::CInternetSharingConnectionInfo::CInternetSharingConnectionInfo_::_1_::dtor$0 @ 0x18006C2D4 (_SystemSettings--DataModel--CInternetSharingConnectionInfo--CInternetSharingConnectionInfo_--_1_.c)
 *     ??1CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAA@XZ @ 0x18006CFAC (--1CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CInternetSharingConnectionInfo::_CInternetSharingConnectionInfo_::_1_::dtor$0 @ 0x18006D129 (_SystemSettings--DataModel--CInternetSharingConnectionInfo--_CInternetSharingConnectionInfo_--_1.c)
 *     ??_G?$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006DE20 (--_G-$CGetValueAsyncHelper@VCDataSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UE.c)
 *     ??_ECConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180077158 (--_ECConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CConnectionPageMediaItemHandler::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800771FA (_SystemSettings--DataModel--CConnectionPageMediaItemHandler--_scalar_deleting_destructor__--_1_-.c)
 *     _SystemSettings::DataModel::CDisplayDuplicate::CDisplayDuplicate_::_1_::dtor$0 @ 0x1800B6E9A (_SystemSettings--DataModel--CDisplayDuplicate--CDisplayDuplicate_--_1_--dtor$0.c)
 *     ??1CDisplayDuplicate@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7FDC (--1CDisplayDuplicate@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CDisplayDuplicate::_CDisplayDuplicate_::_1_::dtor$0 @ 0x1800B8088 (_SystemSettings--DataModel--CDisplayDuplicate--_CDisplayDuplicate_--_1_--dtor$0.c)
 *     ??1CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E8828 (--1CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>(
        SystemSettings::DataModel::CDataSetting *a1)
{
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CDataSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)a1 + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)a1 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)a1 + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CDataSetting::~CDataSetting(a1);
}
