/*
 * XREFs of ??1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D8C1C
 * Callers:
 *     _SystemSettings::DataModel::CShareClearAndFlushSetting::CShareClearAndFlushSetting_::_1_::dtor$0 @ 0x1800D877A (_SystemSettings--DataModel--CShareClearAndFlushSetting--CShareClearAndFlushSetting_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CShareRegBoolWithFlushSetting::CShareRegBoolWithFlushSetting_::_1_::dtor$0 @ 0x1800D88D2 (_SystemSettings--DataModel--CShareRegBoolWithFlushSetting--CShareRegBoolWithFlushSetting_--_1_--.c)
 *     ??_ECRegBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D8E10 (--_ECRegBoolSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D8E50 (--_GCShareClearAndFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CShareClearAndFlushSetting::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800D8EDA (_SystemSettings--DataModel--CShareClearAndFlushSetting--_scalar_deleting_destructor__--_1_--dtor.c)
 *     ??_ECShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D8F30 (--_ECShareRegBoolWithFlushSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CShareRegBoolWithFlushSetting::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x1800D8FBA (_SystemSettings--DataModel--CShareRegBoolWithFlushSetting--_scalar_deleting_destructor__--_1_--d.c)
 *     _SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::BackgroundSlideshowEnabledOnBattery_::_1_::dtor$0 @ 0x180142249 (_SystemSettings--Personalization--BackgroundSlideshowEnabledOnBattery--BackgroundSlideshowEnable.c)
 *     ??_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801428D0 (--_EBackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180142953 (_SystemSettings--Personalization--BackgroundSlideshowEnabledOnBattery--_scalar_deleting_destruct.c)
 *     _SystemSettings::Personalization::CSlideshowIncludeCameraRoll::CSlideshowIncludeCameraRoll_::_1_::dtor$0 @ 0x18015BBD7 (_SystemSettings--Personalization--CSlideshowIncludeCameraRoll--CSlideshowIncludeCameraRoll_--_1_.c)
 *     ??_ECSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015C220 (--_ECSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::Personalization::CSlideshowIncludeCameraRoll::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18015C2A3 (_SystemSettings--Personalization--CSlideshowIncludeCameraRoll--_scalar_deleting_destructor__--_1.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(
        SystemSettings::DataModel::CRegBoolSetting *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CRegBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
