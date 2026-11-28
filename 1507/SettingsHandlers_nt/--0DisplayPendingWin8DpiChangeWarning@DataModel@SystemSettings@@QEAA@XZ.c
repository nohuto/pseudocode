/*
 * XREFs of ??0DisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B7984
 * Callers:
 *     ??$Make@VDisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@@12@XZ @ 0x1800B5BDC (--$Make@VDisplayPendingWin8DpiChangeWarning@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ??0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180032748 (--0CDisplayStringSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C09B4 (-Register@-$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning *__fastcall SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning::DisplayPendingWin8DpiChangeWarning(
        SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CDisplayStringSetting::CDisplayStringSetting(this);
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *(_QWORD *)this = &SystemSettings::DataModel::DisplayPendingWin8DpiChangeWarning::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CInternetSharingStatus::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::Register(v2, (char *)this + 184);
  return this;
}
