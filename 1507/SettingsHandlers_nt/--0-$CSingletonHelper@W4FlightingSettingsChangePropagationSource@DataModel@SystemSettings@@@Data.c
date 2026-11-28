/*
 * XREFs of ??0?$CSingletonHelper@W4FlightingSettingsChangePropagationSource@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18019C00C
 * Callers:
 *     ?GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x18019CE38 (-GetInstance@CFlightingSettingsChangePropagationSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>()
{
  __int64 *result; // rax

  dword_180375C48 = 0;
  qword_180375C50 = 0LL;
  `SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::`vftable';
  word_180375C68 = 0;
  byte_180375C6A = 0;
  InitializeCriticalSectionEx(&stru_180375C70, 0, 0);
  dword_180375C98 = 0;
  InitializeCriticalSectionEx(&stru_180375CA0, 0, 0);
  qword_180375CC8 = 0LL;
  qword_180375CD8 = 0LL;
  qword_180375C60 = (__int64)&qword_180375C58;
  qword_180375C58 = (__int64)&qword_180375C58;
  result = &`SystemSettings::DataModel::CFlightingSettingsChangePropagationSingleton::GetInstance'::`2'::instance;
  byte_180375CD0 = 0;
  dword_180375CE0 = -2147418113;
  return result;
}
