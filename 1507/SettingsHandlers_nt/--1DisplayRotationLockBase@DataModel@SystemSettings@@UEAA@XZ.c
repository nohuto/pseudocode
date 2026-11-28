/*
 * XREFs of ??1DisplayRotationLockBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C850C
 * Callers:
 *     _SystemSettings::DataModel::DisplayRotationLockQuickAction::DisplayRotationLockQuickAction_::_1_::dtor$0 @ 0x1800C8464 (_SystemSettings--DataModel--DisplayRotationLockQuickAction--DisplayRotationLockQuickAction_--_1_.c)
 *     _SystemSettings::DataModel::DisplayRotationLockSetting::DisplayRotationLockSetting_::_1_::dtor$0 @ 0x1800C84F9 (_SystemSettings--DataModel--DisplayRotationLockSetting--DisplayRotationLockSetting_--_1_--dtor$0.c)
 *     ??1DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C85D4 (--1DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::DisplayRotationLockSetting::_DisplayRotationLockSetting_::_1_::dtor$0 @ 0x1800C8639 (_SystemSettings--DataModel--DisplayRotationLockSetting--_DisplayRotationLockSetting_--_1_--dtor$.c)
 *     ??_EDisplayRotationLockBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C8650 (--_EDisplayRotationLockBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EDisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C8690 (--_EDisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::DisplayRotationLockQuickAction::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800C871A (_SystemSettings--DataModel--DisplayRotationLockQuickAction--_scalar_deleting_destructor__--_1_--.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::DisplayRotationLockBase::~DisplayRotationLockBase(
        SystemSettings::DataModel::DisplayRotationLockBase *this)
{
  __int64 *v2; // rsi
  __int64 v3; // r14

  *(_QWORD *)this = &SystemSettings::DataModel::DisplayRotationLockBase::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  v2 = (__int64 *)((char *)this + 184);
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 24LL))(*((_QWORD *)this + 23));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
