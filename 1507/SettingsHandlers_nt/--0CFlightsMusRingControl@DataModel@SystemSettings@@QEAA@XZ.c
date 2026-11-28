/*
 * XREFs of ??0CFlightsMusRingControl@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A26AC
 * Callers:
 *     ?CreateInstance@CFlightsMusRingControl@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801A2A20 (-CreateInstance@CFlightsMusRingControl@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAU.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??0?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18004AF48 (--0-$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA.c)
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CE38 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CEA4 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CF08 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ @ 0x1801A197C (-IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?FlightSettingsRingControlInitialized@FlightSettingsTelemetryClass@@SAXXZ @ 0x1801A2B98 (-FlightSettingsRingControlInitialized@FlightSettingsTelemetryClass@@SAXXZ.c)
 *     ?Register@?$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801AD42C (-Register@-$CSingletonHelper@PEAVTrayScaInfo@NotificationsDataModel@SystemSettings@@@DataModel@S.c)
 */

SystemSettings::DataModel::CFlightsMusRingControl *__fastcall SystemSettings::DataModel::CFlightsMusRingControl::CFlightsMusRingControl(
        SystemSettings::DataModel::CFlightsMusRingControl *this)
{
  SystemSettings::DataModel *v2; // rcx
  bool IsAdminAndUACAllTheWayUp; // al
  int v4; // ecx
  struct SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  _RTL_CRITICAL_SECTION *v6; // rcx
  struct SystemSettings::DataModel::CPilotStateManagerSingleton *v7; // rax
  struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *v8; // rax
  __int128 v10; // [rsp+20h] [rbp-28h]
  int v11; // [rsp+30h] [rbp-18h]

  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>((__int64)this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 32) = (char *)this + 248;
  *((_QWORD *)this + 31) = (char *)this + 248;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 36) = (char *)this + 280;
  *((_QWORD *)this + 35) = (char *)this + 280;
  *(_QWORD *)this = &SystemSettings::DataModel::CFlightsMusRingControl::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CFlightsMusBranchPath::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::CCallback'};
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CFlightsMusRingControl::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::CCallback'};
  *((_QWORD *)this + 34) = &SystemSettings::DataModel::CFlightsMusRingControl::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::CCallback'};
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 384), 0, 0);
  *((_QWORD *)this + 119) = 0LL;
  *((_QWORD *)this + 120) = 0LL;
  *((_QWORD *)this + 121) = 0LL;
  *((_QWORD *)this + 122) = 0LL;
  *((_QWORD *)this + 124) = 0LL;
  memset_0((char *)this + 424, 0, 0x208uLL);
  IsAdminAndUACAllTheWayUp = SystemSettings::DataModel::IsAdminAndUACAllTheWayUp(v2);
  *((_BYTE *)this + 304) = 0;
  v4 = 2;
  if ( IsAdminAndUACAllTheWayUp )
    v4 = 10;
  *((_DWORD *)this + 236) = v4;
  Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(Instance);
  v7 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v6);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(v7);
  v8 = SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::Register(v8);
  *(_QWORD *)&v10 = 0LL;
  BYTE8(v10) = 0;
  HIDWORD(v10) = 0;
  LOBYTE(v11) = 0;
  *(_OWORD *)((char *)this + 360) = v10;
  *((_DWORD *)this + 94) = v11;
  *((_DWORD *)this + 246) = 0;
  FlightSettingsTelemetryClass::FlightSettingsRingControlInitialized();
  return this;
}
