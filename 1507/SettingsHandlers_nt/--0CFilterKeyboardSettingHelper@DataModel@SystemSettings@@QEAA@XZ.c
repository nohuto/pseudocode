/*
 * XREFs of ??0CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x180007600
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__s_FilterKeyHelper__ @ 0x180001380 (SystemSettings--DataModel--_dynamic_initializer_for__s_FilterKeyHelper__.c)
 * Callees:
 *     <none>
 */

void *__fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::CFilterKeyboardSettingHelper(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this)
{
  qword_1803704B0 = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardNotificationType>::`vftable';
  dword_1803704B8 = 0;
  qword_1803704C0 = 0LL;
  word_1803704D8 = 0;
  byte_1803704DA = 0;
  InitializeCriticalSectionEx(&stru_1803704E0, 0, 0);
  dword_180370508 = 0;
  InitializeCriticalSectionEx(&stru_180370510, 0, 0);
  qword_180370538 = 0LL;
  qword_1803704D0 = (__int64)&qword_1803704C8;
  qword_1803704C8 = (__int64)&qword_1803704C8;
  byte_180370540 = 0;
  qword_1803704B0 = &SystemSettings::DataModel::CFilterKeyboardSettingHelper::`vftable';
  qword_180370548 = 0LL;
  dword_180370550 = -2147418113;
  word_180370558 = 0;
  byte_18037055A = 0;
  dword_18037055C = 50;
  dword_180370574 = 0;
  dword_180370560 = 24;
  SystemParametersInfoW(0x32u, 0x18u, &dword_180370560, 0);
  return &qword_1803704B0;
}
