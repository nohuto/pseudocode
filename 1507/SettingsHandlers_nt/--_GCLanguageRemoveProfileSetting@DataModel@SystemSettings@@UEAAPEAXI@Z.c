/*
 * XREFs of ??_GCLanguageRemoveProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F0CE0
 * Callers:
 *     ??_ECLanguageRemoveProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180013C60 (--_ECLanguageRemoveProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageRemoveProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EFC6C (--1CLanguageRemoveProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageRemoveProfileSetting *__fastcall SystemSettings::DataModel::CLanguageRemoveProfileSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageRemoveProfileSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageRemoveProfileSetting::~CLanguageRemoveProfileSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
