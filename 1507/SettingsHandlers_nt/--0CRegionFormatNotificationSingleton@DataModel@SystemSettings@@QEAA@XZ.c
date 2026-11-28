/*
 * XREFs of ??0CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180003C40
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x180001A00 (SystemSettings--DataModel--_dynamic_initializer_for__g_RegionFormatNotificationSingleton__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::CRegionFormatNotificationSingleton(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *this)
{
  void *result; // rax

  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180372278 = 0;
  qword_180372280 = 0LL;
  word_180372298 = 0;
  byte_18037229A = 0;
  InitializeCriticalSectionEx(&stru_1803722A0, 0, 0);
  dword_1803722C8 = 0;
  InitializeCriticalSectionEx(&stru_1803722D0, 0, 0);
  qword_1803722F8 = 0LL;
  qword_180372290 = (__int64)&qword_180372288;
  qword_180372288 = (__int64)&qword_180372288;
  byte_180372300 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  qword_180372308 = 0LL;
  dword_180372310 = -2147418113;
  InitializeCriticalSectionEx(&stru_180372318, 0, 0);
  result = &SystemSettings::DataModel::g_RegionFormatNotificationSingleton;
  byte_180372340 = 0;
  return result;
}
