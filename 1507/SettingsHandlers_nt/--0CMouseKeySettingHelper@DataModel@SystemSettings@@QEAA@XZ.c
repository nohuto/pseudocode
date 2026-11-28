/*
 * XREFs of ??0CMouseKeySettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180005400
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x180001300 (SystemSettings--DataModel--_dynamic_initializer_for__s_MouseKeyHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseKeySettingHelper::CMouseKeySettingHelper(
        SystemSettings::DataModel::CMouseKeySettingHelper *this)
{
  __int64 *result; // rax

  qword_1803702A0 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803702A8 = 0;
  qword_1803702B0 = 0LL;
  word_1803702C8 = 0;
  byte_1803702CA = 0;
  InitializeCriticalSectionEx(&stru_1803702D0, 0, 0);
  dword_1803702F8 = 0;
  InitializeCriticalSectionEx(&stru_180370300, 0, 0);
  qword_180370328 = 0LL;
  qword_1803702C0 = (__int64)&qword_1803702B8;
  qword_1803702B8 = (__int64)&qword_1803702B8;
  qword_1803702A0 = (__int64)&SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  result = &qword_1803702A0;
  byte_180370330 = 0;
  qword_180370338 = 0LL;
  dword_180370340 = -2147418113;
  byte_180370348 = 0;
  return result;
}
