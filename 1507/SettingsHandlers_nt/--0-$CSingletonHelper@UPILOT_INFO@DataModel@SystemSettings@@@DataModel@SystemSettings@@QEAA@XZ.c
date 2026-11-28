/*
 * XREFs of ??0?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18019BF68
 * Callers:
 *     ??0CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAA@XZ @ 0x18019C31C (--0CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 *SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>()
{
  __int64 *result; // rax

  dword_180375E28 = 0;
  qword_180375E30 = 0LL;
  `SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::instance = (__int64)&SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::`vftable';
  word_180375E48 = 0;
  byte_180375E4A = 0;
  InitializeCriticalSectionEx(&stru_180375E50, 0, 0);
  dword_180375E78 = 0;
  InitializeCriticalSectionEx(&stru_180375E80, 0, 0);
  qword_180375EA8 = 0LL;
  qword_180375EB8 = 0LL;
  qword_180375E40 = (__int64)&qword_180375E38;
  qword_180375E38 = (__int64)&qword_180375E38;
  result = &`SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance'::`2'::instance;
  byte_180375EB0 = 0;
  dword_180375EC0 = -2147418113;
  return result;
}
