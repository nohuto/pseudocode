/*
 * XREFs of ??_GCLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180131620
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAA@XZ @ 0x18012FD6C (--1CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB *__fastcall SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB::~CLanguageIMESettingsCHSPinyinDB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
