/*
 * XREFs of ??1CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800DA910
 * Callers:
 *     ??_GCTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800DAD50 (--_GCTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002F82C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18019DB50 (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayEnabledToggle::~CTrayEnabledToggle(
        SystemSettings::NotificationsDataModel::CTrayEnabledToggle *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = (RTL_SRWLOCK *)((char *)this + 184);
  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayEnabledToggle::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::Input::CInputTouchPadZoomEnabled::`vftable';
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    (__int64)&SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton,
    v1);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
