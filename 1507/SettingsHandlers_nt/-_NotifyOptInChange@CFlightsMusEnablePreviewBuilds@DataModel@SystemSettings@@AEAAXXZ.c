/*
 * XREFs of ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A1FC4
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A11D0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CE38 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CF08 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$FlightSettingsEnablePreviewBuildsChange@KAEBW4FlightingAdminFlowFlags@@@FlightSettingsTelemetryClass@@SAX$$QEAKAEBW4FlightingAdminFlowFlags@@@Z @ 0x18019F160 (--$FlightSettingsEnablePreviewBuildsChange@KAEBW4FlightingAdminFlowFlags@@@FlightSettingsTelemet.c)
 *     ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801A104C (-InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJX.c)
 *     ?SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@QEAAXW4FlightingSettingsChangePropagationSource@23@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801A1A9C (-SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings.c)
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::_NotifyOptInChange(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this)
{
  int DWORDW; // eax
  int v3; // edx
  bool v4; // di
  struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *Instance; // rax
  _RTL_CRITICAL_SECTION *v6; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v7; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  DWORDW = SHRegGetDWORDW(
             -2147483646LL,
             L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
             L"EnablePreviewBuilds",
             &v8);
  v3 = v8;
  if ( DWORDW < 0 )
    v3 = 0;
  v8 = v3;
  v4 = v3 != 0;
  if ( (v3 != 0) != *((_BYTE *)this + 320) )
  {
    v9 = 0LL;
    Instance = SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance();
    SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::SettingsChangePropagation(
      (__int64)Instance,
      2 - v4,
      &v9);
    LODWORD(v9) = v4;
    FlightSettingsTelemetryClass::FlightSettingsEnablePreviewBuildsChange<unsigned long,enum FlightingAdminFlowFlags const &>((__int64)&v9);
    v7 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v6);
    SystemSettings::DataModel::CPilotStateManagerSingleton::InitializeFlightSettingsFromBroker(v7);
  }
}
