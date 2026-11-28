/*
 * XREFs of ??_ECFlightsMusBranchPath@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019C970
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ @ 0x18019C428 (--1CFlightsMusBranchPath@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFlightsMusBranchPath *__fastcall SystemSettings::DataModel::CFlightsMusBranchPath::`vector deleting destructor'(
        SystemSettings::DataModel::CFlightsMusBranchPath *this,
        char a2)
{
  SystemSettings::DataModel::CFlightsMusBranchPath::~CFlightsMusBranchPath(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
