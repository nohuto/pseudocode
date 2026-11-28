/*
 * XREFs of ??1CAccountPictureSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B0D20
 * Callers:
 *     ??_ECAccountPictureSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B17B8 (--_ECAccountPictureSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18002F82C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?Unregister@?$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801B45B0 (-Unregister@-$CSingletonHelper@W4AccountImageEvent@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CAccountPictureSetting::~CAccountPictureSetting(
        SystemSettings::DataModel::CAccountPictureSetting *this)
{
  __int64 v2; // rcx
  _TP_TIMER *v3; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>::CCallback'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::CCallback'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CAccountPictureSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 10) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 11) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    (__int64)&g_ExtendedChangeNotificationSingleton,
    (RTL_SRWLOCK *)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccountImageEvent>::Unregister(
    v2,
    (char *)this + 32);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 33);
  if ( v3 )
  {
    SetThreadpoolTimer(v3, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 33), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 33));
    *((_QWORD *)this + 33) = 0LL;
  }
  CImageWithHistorySetting::~CImageWithHistorySetting((SystemSettings::DataModel::CAccountPictureSetting *)((char *)this + 64));
}
