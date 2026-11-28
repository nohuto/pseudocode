/*
 * XREFs of ??1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ @ 0x18018ECE4
 * Callers:
 *     ??_GCBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18018F0D0 (--_GCBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801931A0 (-Unregister@-$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSet.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CBluetoothRadioInstanceList::~CBluetoothRadioInstanceList(
        SystemSettings::DataModel::CBluetoothRadioInstanceList *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CBluetoothRadioInstanceList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CBluetoothRadioInstanceList::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::Unregister(this);
  SystemSettings::DataModel::CRadioInstanceListBase::~CRadioInstanceListBase(this);
}
