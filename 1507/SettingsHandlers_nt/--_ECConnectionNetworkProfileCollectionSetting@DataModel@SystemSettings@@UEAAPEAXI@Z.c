/*
 * XREFs of ??_ECConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089370
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180087E84 (--1CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting *__fastcall SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting::~CConnectionNetworkProfileCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
