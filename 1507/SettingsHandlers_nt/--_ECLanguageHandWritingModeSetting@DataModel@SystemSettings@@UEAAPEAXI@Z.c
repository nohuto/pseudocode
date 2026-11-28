/*
 * XREFs of ??_ECLanguageHandWritingModeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F0B90
 * Callers:
 *     ??_ECLanguageHandWritingModeSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x180013C00 (--_ECLanguageHandWritingModeSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageHandWritingModeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EF05C (--1CLanguageHandWritingModeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageHandWritingModeSetting *__fastcall SystemSettings::DataModel::CLanguageHandWritingModeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLanguageHandWritingModeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageHandWritingModeSetting::~CLanguageHandWritingModeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
