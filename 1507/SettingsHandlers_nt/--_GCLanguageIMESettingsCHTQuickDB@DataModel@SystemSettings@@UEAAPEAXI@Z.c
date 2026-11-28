/*
 * XREFs of ??_GCLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180131720
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@UEAA@XZ @ 0x18013033C (--1CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB *__fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB::~CLanguageIMESettingsCHTQuickDB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
