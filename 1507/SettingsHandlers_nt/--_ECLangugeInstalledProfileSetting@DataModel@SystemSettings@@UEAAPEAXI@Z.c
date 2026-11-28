/*
 * XREFs of ??_ECLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F0E38
 * Callers:
 *     ??_ECLangugeInstalledProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180013C90 (--_ECLangugeInstalledProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F0718 (--1CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLangugeInstalledProfileSetting *__fastcall SystemSettings::DataModel::CLangugeInstalledProfileSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLangugeInstalledProfileSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLangugeInstalledProfileSetting::~CLangugeInstalledProfileSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
