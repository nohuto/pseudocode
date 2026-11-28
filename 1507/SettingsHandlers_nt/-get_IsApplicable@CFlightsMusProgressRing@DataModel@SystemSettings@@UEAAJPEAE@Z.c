/*
 * XREFs of ?get_IsApplicable@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A2370
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CEA4 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA?AW4FlightingSettingsLoadState@23@XZ @ 0x1801A0D40 (-GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA-AW4Fligh.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusProgressRing::get_IsApplicable(
        SystemSettings::DataModel::CFlightsMusProgressRing *this,
        bool *a2)
{
  struct SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax

  Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  *a2 = !SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetSettingsLoadingState((__int64)Instance);
  return 0LL;
}
