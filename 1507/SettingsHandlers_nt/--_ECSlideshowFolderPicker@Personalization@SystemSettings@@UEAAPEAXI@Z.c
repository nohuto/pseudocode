/*
 * XREFs of ??_ECSlideshowFolderPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015C180
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180027F7C (--1CActionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?Unregister@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801573F0 (-Unregister@-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::Personalization::CSlideshowFolderPicker *__fastcall SystemSettings::Personalization::CSlideshowFolderPicker::`vector deleting destructor'(
        SystemSettings::Personalization::CSlideshowFolderPicker *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Personalization::CSlideshowFolderPicker::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::Personalization::CSlideshowFolderPicker::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Unregister(
    (_RTL_CRITICAL_SECTION *)this,
    (RTL_SRWLOCK *)this + 24);
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
