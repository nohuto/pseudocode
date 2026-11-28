/*
 * XREFs of ??0CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180003E10
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_InputMouseScrollSingleton__ @ 0x180001D60 (SystemSettings--DataModel--_dynamic_initializer_for__g_InputMouseScrollSingleton__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CInputMouseScrollSingleton::CInputMouseScrollSingleton(
        SystemSettings::DataModel::CInputMouseScrollSingleton *this)
{
  int v1; // ebx
  int v2; // eax
  int v3; // ecx
  SystemSettings::DataModel::CInputMouseScrollSingleton *pvParam; // [rsp+30h] [rbp+8h] BYREF

  pvParam = this;
  v1 = 0;
  SystemSettings::DataModel::g_InputMouseScrollSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180373DC8 = 0;
  qword_180373DD0 = 0LL;
  word_180373DE8 = 0;
  byte_180373DEA = 0;
  InitializeCriticalSectionEx(&stru_180373DF0, 0, 0);
  dword_180373E18 = 0;
  InitializeCriticalSectionEx(&stru_180373E20, 0, 0);
  qword_180373E48 = 0LL;
  qword_180373DE0 = (__int64)&qword_180373DD8;
  qword_180373DD8 = (__int64)&qword_180373DD8;
  byte_180373E50 = 0;
  SystemSettings::DataModel::g_InputMouseScrollSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  qword_180373E58 = 0LL;
  dword_180373E60 = -2147418113;
  if ( !SystemParametersInfoW(0x68u, 0, &pvParam, 0) )
  {
    v2 = 3;
    goto LABEL_3;
  }
  v2 = (int)pvParam;
  if ( (_DWORD)pvParam != -1 )
  {
LABEL_3:
    v3 = v2;
    goto LABEL_4;
  }
  v3 = 3;
LABEL_4:
  dword_180373E68 = v3;
  if ( v2 == -1 )
    v1 = 1;
  dword_180373E6C = v1;
  return &SystemSettings::DataModel::g_InputMouseScrollSingleton;
}
