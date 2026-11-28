/*
 * XREFs of ??_GCLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F0C70
 * Callers:
 *     ??_ECLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x180013C40 (--_ECLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF844 (--1CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *__fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::~CLanguageInstalledProfilesCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
