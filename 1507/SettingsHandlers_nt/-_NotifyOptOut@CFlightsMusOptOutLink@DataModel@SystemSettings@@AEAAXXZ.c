/*
 * XREFs of ?_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ @ 0x1801A206C
 * Callers:
 *     ?Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A17C0 (-Invoke@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CE38 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CF08 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$FlightSettingsEnablePreviewBuildsChange@KAEBW4FlightingAdminFlowFlags@@@FlightSettingsTelemetryClass@@SAX$$QEAKAEBW4FlightingAdminFlowFlags@@@Z @ 0x18019F160 (--$FlightSettingsEnablePreviewBuildsChange@KAEBW4FlightingAdminFlowFlags@@@FlightSettingsTelemet.c)
 *     ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801A104C (-InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJX.c)
 *     ?SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@QEAAXW4FlightingSettingsChangePropagationSource@23@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801A1A9C (-SettingsChangePropagation@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings.c)
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusOptOutLink::_NotifyOptOut(
        SystemSettings::DataModel::CFlightsMusOptOutLink *this)
{
  int DWORDW; // eax
  int v2; // ecx
  struct SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton *Instance; // rax
  _RTL_CRITICAL_SECTION *v4; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v5; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+34h] [rbp+Ch]
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = HIDWORD(this);
  v6 = 0;
  DWORDW = SHRegGetDWORDW(
             -2147483646LL,
             L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
             L"EnablePreviewBuilds",
             &v6);
  v2 = v6;
  if ( DWORDW < 0 )
    v2 = 0;
  v6 = v2;
  if ( !v2 )
  {
    v8 = 0LL;
    Instance = SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance();
    SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::SettingsChangePropagation(
      (__int64)Instance,
      2,
      &v8);
    LODWORD(v8) = 0;
    FlightSettingsTelemetryClass::FlightSettingsEnablePreviewBuildsChange<unsigned long,enum FlightingAdminFlowFlags const &>((__int64)&v8);
    v5 = SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v4);
    SystemSettings::DataModel::CPilotStateManagerSingleton::InitializeFlightSettingsFromBroker(v5);
  }
}
