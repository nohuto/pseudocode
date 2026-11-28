/*
 * XREFs of ?get_IsApplicable@CFlightsMusOptOutLink@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A2310
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CEA4 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA?AW4FlightingSettingsLoadState@23@XZ @ 0x1801A0D40 (-GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA-AW4Fligh.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusOptOutLink::get_IsApplicable(
        SystemSettings::DataModel::CFlightsMusOptOutLink *this,
        unsigned __int8 *a2)
{
  struct SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  BOOL SettingsLoadingState; // eax
  unsigned __int8 v6; // cl
  int v7; // eax
  __int64 result; // rax

  Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
  SettingsLoadingState = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetSettingsLoadingState((__int64)Instance);
  v6 = 1;
  if ( !SettingsLoadingState
    || (!*((_BYTE *)this + 288) || (v7 = *((_DWORD *)this + 70)) == 0 || v7 == 3) && !*((_BYTE *)this + 297) )
  {
    v6 = 0;
  }
  result = 0LL;
  *a2 = v6;
  return result;
}
