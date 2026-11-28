/*
 * XREFs of ??_GCNetworkProfileHelperSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180089490
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNetworkProfileHelperSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000C58C (--1CNetworkProfileHelperSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CNetworkProfileHelperSingleton *__fastcall SystemSettings::DataModel::CNetworkProfileHelperSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CNetworkProfileHelperSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CNetworkProfileHelperSingleton::~CNetworkProfileHelperSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
