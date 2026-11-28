/*
 * XREFs of ??0?$CSingletonHelper@W4FlightingSettingsLoadState@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18019C0B0
 * Callers:
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CEA4 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsLoadState>()
{
  __int64 *result; // rax

  dword_180375D48 = 0;
  qword_180375D50 = 0LL;
  `SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::`vftable';
  word_180375D68 = 0;
  byte_180375D6A = 0;
  InitializeCriticalSectionEx(&stru_180375D70, 0, 0);
  dword_180375D98 = 0;
  InitializeCriticalSectionEx(&stru_180375DA0, 0, 0);
  qword_180375DC8 = 0LL;
  qword_180375DD8 = 0LL;
  qword_180375D60 = (__int64)&qword_180375D58;
  qword_180375D58 = (__int64)&qword_180375D58;
  result = &`SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance'::`2'::instance;
  byte_180375DD0 = 0;
  dword_180375DE0 = -2147418113;
  return result;
}
