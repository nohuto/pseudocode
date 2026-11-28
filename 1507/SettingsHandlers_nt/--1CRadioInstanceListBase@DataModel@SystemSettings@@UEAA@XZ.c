/*
 * XREFs of ??1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18018EF88
 * Callers:
 *     _SystemSettings::DataModel::CBluetoothRadioInstanceList::CBluetoothRadioInstanceList_::_1_::dtor$0 @ 0x18018E8D3 (_SystemSettings--DataModel--CBluetoothRadioInstanceList--CBluetoothRadioInstanceList_--_1_--dtor.c)
 *     _SystemSettings::DataModel::CRadioInstanceList::CRadioInstanceList_::_1_::dtor$0 @ 0x18018EC07 (_SystemSettings--DataModel--CRadioInstanceList--CRadioInstanceList_--_1_--dtor$0.c)
 *     ??1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ @ 0x18018ECE4 (--1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CBluetoothRadioInstanceList::_CBluetoothRadioInstanceList_::_1_::dtor$0 @ 0x18018ED49 (_SystemSettings--DataModel--CBluetoothRadioInstanceList--_CBluetoothRadioInstanceList_--_1_--dto.c)
 *     ??1CRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ @ 0x18018EF10 (--1CRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CRadioInstanceList::_CRadioInstanceList_::_1_::dtor$0 @ 0x18018EF75 (_SystemSettings--DataModel--CRadioInstanceList--_CRadioInstanceList_--_1_--dtor$0.c)
 *     ??_GCRadioInstanceListBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18018F210 (--_GCRadioInstanceListBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CBluetoothQuickAction::CBluetoothQuickAction_::_1_::dtor$0 @ 0x18019502B (_SystemSettings--DataModel--CBluetoothQuickAction--CBluetoothQuickAction_--_1_--dtor$0.c)
 *     ??1CBluetoothQuickAction@DataModel@SystemSettings@@UEAA@XZ @ 0x180195040 (--1CBluetoothQuickAction@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CBluetoothQuickAction::_CBluetoothQuickAction_::_1_::dtor$0 @ 0x1801950A5 (_SystemSettings--DataModel--CBluetoothQuickAction--_CBluetoothQuickAction_--_1_--dtor$0.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022FD0 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

void __fastcall SystemSettings::DataModel::CRadioInstanceListBase::~CRadioInstanceListBase(
        SystemSettings::DataModel::CRadioInstanceListBase *this)
{
  __int64 *v2; // rdi
  bool v3; // zf
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &SystemSettings::DataModel::CRadioInstanceListBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v2 = (__int64 *)((char *)this + 256);
  v3 = *((_QWORD *)this + 32) == 0LL;
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CRadioInstanceListBase::`vftable';
  if ( !v3 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 216, (__int64)&v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v2);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
}
