/*
 * XREFs of ??_GCOptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801A8790
 * Callers:
 *     <none>
 * Callees:
 *     ??1COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@UEAA@XZ @ 0x1801A79EC (--1COptionalFeaturesHistoryEmpty@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::COptionalFeaturesHistoryEmpty *__fastcall SystemSettings::DataModel::COptionalFeaturesHistoryEmpty::`scalar deleting destructor'(
        SystemSettings::DataModel::COptionalFeaturesHistoryEmpty *this,
        char a2)
{
  SystemSettings::DataModel::COptionalFeaturesHistoryEmpty::~COptionalFeaturesHistoryEmpty(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
