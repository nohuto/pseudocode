/*
 * XREFs of ??_ECInternetSharingStationInfo@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006E154
 * Callers:
 *     ??_ECInternetSharingStationInfo@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180013640 (--_ECInternetSharingStationInfo@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInternetSharingStationInfo@DataModel@SystemSettings@@UEAA@XZ @ 0x18006DA08 (--1CInternetSharingStationInfo@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInternetSharingStationInfo *__fastcall SystemSettings::DataModel::CInternetSharingStationInfo::`vector deleting destructor'(
        SystemSettings::DataModel::CInternetSharingStationInfo *this,
        char a2)
{
  SystemSettings::DataModel::CInternetSharingStationInfo::~CInternetSharingStationInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
