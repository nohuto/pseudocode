/*
 * XREFs of ??1CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180078A10
 * Callers:
 *     ??_ECMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180078F20 (--_ECMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18007DC74 (-Unregister@-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     ?_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ @ 0x18008308C (-_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009346C (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::~CMbnUnblockPinSetting(
        SystemSettings::DataModel::CMbnUnblockPinSetting *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CMbnUnblockPinSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::CCallback'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CMbnUnblockPinSetting::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback'};
  *((_QWORD *)this + 8) = &SystemSettings::DataModel::CMbnUnblockPinSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 9) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 10) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 11) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  if ( *((_BYTE *)this + 257) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(*((_QWORD *)this + 106));
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::Unregister(
      v2,
      (char *)this + 32);
  }
  *((_QWORD *)this + 108) = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring((SystemSettings::DataModel::CMbnUnblockPinSetting *)((char *)this + 864));
  SystemSettings::DataModel::CActionSetting::~CActionSetting((SystemSettings::DataModel::CMbnUnblockPinSetting *)((char *)this + 64));
}
