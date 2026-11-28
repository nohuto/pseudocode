/*
 * XREFs of ??0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180005340
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x1800012E0 (SystemSettings--DataModel--_dynamic_initializer_for__g_MouseCursorHelper__.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall SystemSettings::DataModel::CMouseCursorHelper::CMouseCursorHelper(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  __int64 *result; // rax

  qword_1803701F0 = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803701F8 = 0;
  qword_180370200 = 0LL;
  word_180370218 = 0;
  byte_18037021A = 0;
  InitializeCriticalSectionEx(&stru_180370220, 0, 0);
  dword_180370248 = 0;
  InitializeCriticalSectionEx(&stru_180370250, 0, 0);
  qword_180370278 = 0LL;
  qword_180370210 = (__int64)&qword_180370208;
  qword_180370208 = (__int64)&qword_180370208;
  qword_1803701F0 = (__int64)&SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  result = &qword_1803701F0;
  byte_180370280 = 0;
  qword_180370288 = 0LL;
  dword_180370290 = -2147418113;
  qword_180370298 = 0LL;
  return result;
}
