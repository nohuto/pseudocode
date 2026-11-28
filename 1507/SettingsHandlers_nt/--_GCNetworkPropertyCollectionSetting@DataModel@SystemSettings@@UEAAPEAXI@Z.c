/*
 * XREFs of ??_GCNetworkPropertyCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B90F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800443F0 (--1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNetworkPropertyCollectionSetting *__fastcall SystemSettings::DataModel::CNetworkPropertyCollectionSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CNetworkPropertyCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
