/*
 * XREFs of ??1CConnectionVPNDialog@DataModel@SystemSettings@@UEAA@XZ @ 0x18009C99C
 * Callers:
 *     ??_ECConnectionAddVPNSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009CBE0 (--_ECConnectionAddVPNSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECConnectionEditVPNSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A45E0 (--_ECConnectionEditVPNSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006542C (-Unregister@-$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXP.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall SystemSettings::DataModel::CConnectionVPNDialog::~CConnectionVPNDialog(
        SystemSettings::DataModel::CConnectionVPNDialog *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CConnectionVPNDialog::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  SystemSettings::DataModel::CSingletonHelper<VPNSettingNotificationItem &>::Unregister(
    (_RTL_CRITICAL_SECTION *)this,
    (RTL_SRWLOCK *)this + 24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 560);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 536);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 512);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 488);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 464);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 440);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 416);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 392);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 368);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 344);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 320);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 296);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 272);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
}
