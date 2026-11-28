/*
 * XREFs of ??_ECRemoveExclusion@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801E0FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRemoveExclusion@DataModel@SystemSettings@@UEAA@XZ @ 0x1801E0C28 (--1CRemoveExclusion@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CRemoveExclusion *__fastcall SystemSettings::DataModel::CRemoveExclusion::`vector deleting destructor'(
        SystemSettings::DataModel::CRemoveExclusion *this,
        char a2)
{
  SystemSettings::DataModel::CRemoveExclusion::~CRemoveExclusion(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
