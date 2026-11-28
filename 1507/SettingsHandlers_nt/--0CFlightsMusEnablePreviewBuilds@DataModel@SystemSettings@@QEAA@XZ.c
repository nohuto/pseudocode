/*
 * XREFs of ??0CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@QEAA@XZ @ 0x18019F7B0
 * Callers:
 *     ?CreateInstance@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801A0390 (-CreateInstance@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027C4C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CE38 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CEA4 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CF08 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetPilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAUPILOT_INFO@23@@Z @ 0x1801A0AF4 (-GetPilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAUPILOT_INFO@23@@Z.c)
 *     ?_RestartRequired@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801A20F0 (-_RestartRequired@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AD42C (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *__fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::CFlightsMusEnablePreviewBuilds(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this)
{
  struct SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  _RTL_CRITICAL_SECTION *v3; // rcx
  struct SystemSettings::DataModel::CPilotStateManagerSingleton *v4; // rax
  struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *v5; // rax
  _RTL_CRITICAL_SECTION *v6; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v7; // rax
  SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *v8; // rcx
  SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *result; // rax

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = (char *)this + 200;
  *((_QWORD *)this + 25) = (char *)this + 200;
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 30) = (char *)this + 232;
  *((_QWORD *)this + 29) = (char *)this + 232;
  *((_QWORD *)this + 32) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 34) = (char *)this + 264;
  *((_QWORD *)this + 33) = (char *)this + 264;
  *(_QWORD *)this = &SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CFlightsMusOptOutLink::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::CCallback'};
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::CCallback'};
  *((_QWORD *)this + 32) = &SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::CCallback'};
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 36) = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(Instance);
  v4 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v3);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(v4);
  v5 = SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(v5);
  v7 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v6);
  SystemSettings::DataModel::CPilotStateManagerSingleton::GetPilotInfo(
    v7,
    (SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *)((char *)this + 312));
  *((_DWORD *)this + 44) = 3;
  *((_BYTE *)this + 332) = SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::_RestartRequired(v8);
  result = this;
  *((_BYTE *)this + 333) = 0;
  return result;
}
