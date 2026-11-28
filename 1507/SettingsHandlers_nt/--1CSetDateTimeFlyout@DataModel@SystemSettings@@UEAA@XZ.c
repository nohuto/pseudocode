/*
 * XREFs of ??1CSetDateTimeFlyout@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EABE4
 * Callers:
 *     ??_GCSetDateTimeFlyout@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EAD80 (--_GCSetDateTimeFlyout@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ @ 0x18008308C (-_StopMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@IEAAXXZ.c)
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009346C (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800EB188 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

void __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::~CSetDateTimeFlyout(
        SystemSettings::DataModel::CSetDateTimeFlyout *this)
{
  bool v1; // zf
  RTL_SRWLOCK *v2; // rdi
  struct SystemSettings::DataModel::CInternetTimeNotificationSingleton *Current; // rax

  v1 = *((_BYTE *)this + 224) == 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CSetDateTimeFlyout::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v2 = (RTL_SRWLOCK *)((char *)this + 192);
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CPCSystemRenamePC::`vftable';
  if ( !v1 )
  {
    Current = SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent();
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(
      (__int64)Current + 40,
      v2);
  }
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  SystemSettings::DataModel::CAdminFlowResizeHelper::_StopMonitoring((SystemSettings::DataModel::CSetDateTimeFlyout *)((char *)this + 240));
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
}
