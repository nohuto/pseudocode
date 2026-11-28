/*
 * XREFs of ??1?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180078418
 * Callers:
 *     ??_E?$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180078D80 (--_E-$CGenericAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ??_ECMobileBroadbandProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180078F58 (--_ECMobileBroadbandProperties@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CMobileBroadbandProperties::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180078FF3 (_SystemSettings--DataModel--CMobileBroadbandProperties--_scalar_deleting_destructor__--_1_--dtor.c)
 *     _SystemSettings::DataModel::CVPNProperties::CVPNProperties_::_1_::dtor$0 @ 0x1800A41E1 (_SystemSettings--DataModel--CVPNProperties--CVPNProperties_--_1_--dtor$0.c)
 *     ??_ECVPNProperties@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A4670 (--_ECVPNProperties@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CVPNProperties::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800A46F3 (_SystemSettings--DataModel--CVPNProperties--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::CLanguageAvailableProfilesCollectionSetting_::_1_::dtor$0 @ 0x1800ED8B9 (_SystemSettings--DataModel--CLanguageAvailableProfilesCollectionSetting--CLanguageAvailableProfi.c)
 *     ??1CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EEC98 (--1CLanguageAvailableProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CLanguageAvailableProfilesCollectionSetting::_CLanguageAvailableProfilesCollectionSetting_::_1_::dtor$0 @ 0x1800EEE2A (_SystemSettings--DataModel--CLanguageAvailableProfilesCollectionSetting--_CLanguageAvailableProf.c)
 *     _SystemSettings::DataModel::CUserList::CUserList_::_1_::dtor$0 @ 0x1801BBEE0 (_SystemSettings--DataModel--CUserList--CUserList_--_1_--dtor$0.c)
 *     ??_ECUserList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801BE570 (--_ECUserList@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CUserList::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1801BE5F3 (_SystemSettings--DataModel--CUserList--_scalar_deleting_destructor__--_1_--dtor$0.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18001F388 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

void __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CCollectionSetting>(
        SystemSettings::DataModel::CCollectionSetting *this)
{
  _QWORD *v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CNetworkPropertyCollectionSetting>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v2 = (_QWORD *)((char *)this + 200);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(this);
}
