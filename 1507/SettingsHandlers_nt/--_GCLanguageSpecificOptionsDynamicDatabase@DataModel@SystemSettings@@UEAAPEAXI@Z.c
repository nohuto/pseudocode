/*
 * XREFs of ??_GCLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F0D50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F0004 (--1CLanguageSpecificOptionsDynamicDatabase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase *__fastcall SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageSpecificOptionsDynamicDatabase::~CLanguageSpecificOptionsDynamicDatabase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
