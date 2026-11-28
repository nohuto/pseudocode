/*
 * XREFs of ??_ECLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801316A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAA@XZ @ 0x180130054 (--1CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB *__fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::~CLanguageIMESettingsCHTBopomofoDB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
