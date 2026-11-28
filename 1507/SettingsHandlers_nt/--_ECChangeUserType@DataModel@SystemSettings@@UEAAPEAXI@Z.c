/*
 * XREFs of ??_ECChangeUserType@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801BDF30
 * Callers:
 *     <none>
 * Callees:
 *     ??1CChangeUserType@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BC710 (--1CChangeUserType@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CChangeUserType *__fastcall SystemSettings::DataModel::CChangeUserType::`vector deleting destructor'(
        SystemSettings::DataModel::CChangeUserType *this,
        char a2)
{
  SystemSettings::DataModel::CChangeUserType::~CChangeUserType(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
