/*
 * XREFs of ??1CSlideshowSourceManager@Personalization@SystemSettings@@UEAA@XZ @ 0x18015BCA8
 * Callers:
 *     ??_GCSlideshowSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015C2C0 (--_GCSlideshowSourceManager@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801573F0 (-Unregister@-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataMode.c)
 *     ??_EFEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAAPEAXI@Z @ 0x18015C00C (--_EFEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Personalization::CSlideshowSourceManager::~CSlideshowSourceManager(
        SystemSettings::Personalization::CSlideshowSourceManager *this)
{
  unsigned int v2; // edx
  SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *v3; // rcx
  __int64 v4; // rsi

  *(_QWORD *)this = &SystemSettings::Personalization::CSlideshowSourceManager::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::Personalization::CSlideshowSourceManager::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::Personalization::CSlideshowSourceManager::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Unregister(
    (_RTL_CRITICAL_SECTION *)this,
    (RTL_SRWLOCK *)this + 23);
  v3 = (SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *)*((_QWORD *)this + 28);
  if ( v3 )
    SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::`vector deleting destructor'(v3, v2);
  *((_QWORD *)this + 28) = 0LL;
  *((_DWORD *)this + 58) = 0;
  v4 = *((_QWORD *)this + 27);
  if ( v4 )
  {
    *((_QWORD *)this + 27) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
}
