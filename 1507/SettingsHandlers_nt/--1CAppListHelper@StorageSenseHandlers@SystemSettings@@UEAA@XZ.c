/*
 * XREFs of ??1CAppListHelper@StorageSenseHandlers@SystemSettings@@UEAA@XZ @ 0x1800D8A44
 * Callers:
 *     ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D8B5C (--1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CExtensionListSetting::_CExtensionListSetting_::_1_::dtor$1 @ 0x1800D8C03 (_SystemSettings--DataModel--CExtensionListSetting--_CExtensionListSetting_--_1_--dtor$1.c)
 *     ??_ECAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1800D8D90 (--_ECAppListHelper@StorageSenseHandlers@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CUserTileAppList::CUserTileAppList_::_1_::dtor$1 @ 0x1801B0A67 (_SystemSettings--DataModel--CUserTileAppList--CUserTileAppList_--_1_--dtor$1.c)
 *     ??1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B123C (--1CUserTileAppList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CUserTileAppList::_CUserTileAppList_::_1_::dtor$1 @ 0x1801B12EE (_SystemSettings--DataModel--CUserTileAppList--_CUserTileAppList_--_1_--dtor$1.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18001F388 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::~CAppListHelper(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  _QWORD *v2; // rcx

  *(_QWORD *)this = &SystemSettings::StorageSenseHandlers::CAppListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>'};
  *((_QWORD *)this + 21) = &SystemSettings::StorageSenseHandlers::CAppListHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  v2 = (_QWORD *)((char *)this + 288);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>::~CSingletonHelper<SystemSettings::StorageSenseHandlers::AppEnumNotification *>((__int64)this);
}
