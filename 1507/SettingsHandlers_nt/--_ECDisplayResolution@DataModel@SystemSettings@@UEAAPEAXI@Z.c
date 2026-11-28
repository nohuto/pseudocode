/*
 * XREFs of ??_ECDisplayResolution@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B94B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayResolution@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B85B4 (--1CDisplayResolution@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CDisplayResolution *__fastcall SystemSettings::DataModel::CDisplayResolution::`vector deleting destructor'(
        SystemSettings::DataModel::CDisplayResolution *this,
        char a2)
{
  SystemSettings::DataModel::CDisplayResolution::~CDisplayResolution(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
