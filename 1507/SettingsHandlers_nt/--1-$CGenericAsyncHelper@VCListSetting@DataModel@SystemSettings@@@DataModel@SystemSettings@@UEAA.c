/*
 * XREFs of ??1?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18004B804
 * Callers:
 *     _SystemSettings::DataModel::CBatterySaverUsageDataDuration::CBatterySaverUsageDataDuration_::_1_::dtor$0 @ 0x18004B5AE (_SystemSettings--DataModel--CBatterySaverUsageDataDuration--CBatterySaverUsageDataDuration_--_1_.c)
 *     ??1CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAA@XZ @ 0x18004BD18 (--1CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataDuration::_CBatterySaverUsageDataDuration_::_1_::dtor$0 @ 0x18004BD9D (_SystemSettings--DataModel--CBatterySaverUsageDataDuration--_CBatterySaverUsageDataDuration_--_1.c)
 *     ??_G?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C180 (--_G-$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 *     ??1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ @ 0x18019C428 (--1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CFlightsMusRingControl@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A2878 (--1CFlightsMusRingControl@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18001F388 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

void __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>(
        SystemSettings::DataModel::CListSetting *this)
{
  _QWORD *v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v2 = (_QWORD *)((char *)this + 192);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  SystemSettings::DataModel::CListSetting::~CListSetting(this);
}
