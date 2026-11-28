/*
 * XREFs of ??_ECActivationPartialPK@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180038E88
 * Callers:
 *     ??_ECActivationPartialPK@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800132B0 (--_ECActivationPartialPK@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CActivationPartialPK@DataModel@SystemSettings@@UEAA@XZ @ 0x1800383D4 (--1CActivationPartialPK@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CActivationPartialPK *__fastcall SystemSettings::DataModel::CActivationPartialPK::`vector deleting destructor'(
        SystemSettings::DataModel::CActivationPartialPK *this,
        char a2)
{
  SystemSettings::DataModel::CActivationPartialPK::~CActivationPartialPK(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
