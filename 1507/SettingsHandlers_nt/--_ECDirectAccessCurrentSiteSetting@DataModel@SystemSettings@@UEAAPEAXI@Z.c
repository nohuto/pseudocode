/*
 * XREFs of ??_ECDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180067370
 * Callers:
 *     ??_ECDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@WLI@EAAPEAXI@Z @ 0x180013590 (--_ECDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@WLI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDataSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001E244 (--1CDataSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A7D88 (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *__fastcall SystemSettings::DataModel::CDirectAccessCurrentSiteSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase((SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *)((char *)this + 184));
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
