/*
 * XREFs of ??_ECOptionalFeaturesInstall@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A8800
 * Callers:
 *     ??_ECOptionalFeaturesInstall@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800147E0 (--_ECOptionalFeaturesInstall@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1COptionalFeaturesInstall@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A7D34 (--1COptionalFeaturesInstall@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesInstall *__fastcall SystemSettings::DataModel::COptionalFeaturesInstall::`vector deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesInstall *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesInstall::~COptionalFeaturesInstall(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
