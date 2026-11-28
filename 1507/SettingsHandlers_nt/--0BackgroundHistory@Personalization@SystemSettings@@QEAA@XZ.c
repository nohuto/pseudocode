/*
 * XREFs of ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x18014AF08
 * Callers:
 *     ??$Make@VBackgroundHistory@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundHistory@Personalization@SystemSettings@@@12@XZ @ 0x18014ADB4 (--$Make@VBackgroundHistory@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 * Callees:
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x180011EF8 (--_L@YAXPEAX_KHP6AX0@Z2@Z.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18014500C (-Register@-$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ?UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ @ 0x18014C7C0 (-UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ??0CImageWithHistorySetting@@QEAA@XZ @ 0x1801D9E70 (--0CImageWithHistorySetting@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::Personalization::BackgroundHistory *__fastcall SystemSettings::Personalization::BackgroundHistory::BackgroundHistory(
        SystemSettings::Personalization::BackgroundHistory *this)
{
  __int64 v2; // rcx

  CImageWithHistorySetting::CImageWithHistorySetting(this);
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 26) = (char *)this + 208;
  *(_QWORD *)this = &SystemSettings::Personalization::BackgroundHistory::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::Personalization::BackgroundHistory::`vftable';
  `eh vector constructor iterator'((char *)this + 232, 32LL, 5, (void (__fastcall *)(char *))std::wstring::wstring);
  SystemSettings::Personalization::BackgroundHistory::UpdateCacheHistoryList(this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::Register(
    v2,
    (__int64)this + 200);
  return this;
}
