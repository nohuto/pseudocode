/*
 * XREFs of _lambda_0d6d751f3afdebb275c5c268434b1831_::operator() @ 0x18019FE6C
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A11D0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CEA4 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$FlightSettingsButtonPressed@AEAHAEAW4PilotErrorState@@AEAW41@AEA_KAEAJ@FlightSettingsTelemetryClass@@SAXAEAHAEAW4PilotErrorState@@1AEA_KAEAJ@Z @ 0x18019EFB0 (--$FlightSettingsButtonPressed@AEAHAEAW4PilotErrorState@@AEAW41@AEA_KAEAJ@FlightSettingsTelemetr.c)
 *     ?StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1801A1C1C (-StopLoadState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     SystemSettings::DataModel::s_TimeDiffInMs @ 0x1801A24FC (SystemSettings--DataModel--s_TimeDiffInMs.c)
 */

void __fastcall lambda_0d6d751f3afdebb275c5c268434b1831_::operator()(__int64 a1)
{
  __int64 v2; // rax
  int *v3; // r8
  int *v4; // rdx
  __int64 v5; // rcx
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))SystemSettings::DataModel::s_TimeDiffInMs)(
         **(_QWORD **)a1,
         SystemTimeAsFileTime);
  v3 = *(int **)(a1 + 24);
  v4 = *(int **)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  v8 = v2;
  FlightSettingsTelemetryClass::FlightSettingsButtonPressed<int &,enum PilotErrorState &,enum PilotErrorState &,unsigned __int64 &,long &>(
    v5,
    v4,
    v3,
    (__int64)&v8,
    *(_QWORD *)(a1 + 32));
  Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SystemSettings::DataModel::CFlightingSettingsLoadSingleton::StopLoadState(Instance);
}
