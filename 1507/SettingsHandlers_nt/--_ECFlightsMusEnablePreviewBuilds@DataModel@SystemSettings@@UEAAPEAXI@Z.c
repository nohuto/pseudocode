/*
 * XREFs of ??_ECFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019FFB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ @ 0x18019FC14 (--1CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *__fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::`vector deleting destructor'(
        SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds *this,
        char a2)
{
  SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::~CFlightsMusEnablePreviewBuilds(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
