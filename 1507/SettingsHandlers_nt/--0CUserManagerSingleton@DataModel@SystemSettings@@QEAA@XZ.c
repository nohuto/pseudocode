/*
 * XREFs of ??0CUserManagerSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180004C90
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_UserManagerSingleton__ @ 0x180001FD0 (SystemSettings--DataModel--_dynamic_initializer_for__g_UserManagerSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CUserManagerSingleton::CUserManagerSingleton(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_UserManagerSingleton = &SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_180375078 = 0;
  qword_180375080 = 0LL;
  word_180375098 = 0;
  byte_18037509A = 0;
  InitializeCriticalSectionEx(&stru_1803750A0, 0, 0);
  dword_1803750C8 = 0;
  InitializeCriticalSectionEx(&stru_1803750D0, 0, 0);
  qword_1803750F8 = 0LL;
  qword_180375090 = (__int64)&qword_180375088;
  qword_180375088 = (__int64)&qword_180375088;
  SystemSettings::DataModel::g_UserManagerSingleton = &SystemSettings::DataModel::CUserManagerSingleton::`vftable';
  byte_180375100 = 0;
  qword_180375108 = 0LL;
  dword_180375110 = -2147418113;
  InitializeSRWLock(&stru_180375118);
  word_180375120 = 0;
  xmmword_180375130 = 0LL;
  result = &SystemSettings::DataModel::g_UserManagerSingleton;
  xmmword_180375160 = 0LL;
  qword_180375128 = 0LL;
  qword_180375140 = 0LL;
  qword_180375158 = 0LL;
  qword_180375170 = 0LL;
  qword_180375178 = 0LL;
  qword_180375180 = 0LL;
  qword_180375188 = 0LL;
  qword_180375190 = 0LL;
  qword_180375198 = 0LL;
  qword_1803751A0 = 0LL;
  qword_1803751A8 = 0LL;
  qword_1803751B0 = 0LL;
  qword_1803751B8 = 0LL;
  qword_1803751C0 = 0LL;
  qword_1803751C8 = 0LL;
  qword_1803751D0 = 0LL;
  qword_1803751D8 = 0LL;
  qword_1803751E0 = 0LL;
  lpSource = 0LL;
  qword_1803751F0 = 0LL;
  qword_1803751F8 = 0LL;
  qword_180375200 = 0LL;
  qword_180375208 = 0LL;
  qword_180375210 = 0LL;
  byte_180375218 = 0;
  pszUserName = 0LL;
  qword_180375228 = 0LL;
  qword_180375230 = 0LL;
  qword_180375238 = 0LL;
  qword_180375240 = 0LL;
  qword_180375248 = 0LL;
  dword_180375250 = 0;
  byte_180375258 = 0;
  byte_18037525B = 0;
  dword_180375260 = 0;
  qword_180375268 = 0LL;
  dword_180375078 = 2;
  qword_180375148 = 0LL;
  qword_180375150 = 0LL;
  return result;
}
