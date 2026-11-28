/*
 * XREFs of ??_ECRemoveUser@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801BE3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRemoveUser@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BC8A0 (--1CRemoveUser@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRemoveUser *__fastcall SystemSettings::DataModel::CRemoveUser::`vector deleting destructor'(
        SystemSettings::DataModel::CRemoveUser *this,
        char a2)
{
  SystemSettings::DataModel::CRemoveUser::~CRemoveUser(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
