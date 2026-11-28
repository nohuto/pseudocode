/*
 * XREFs of ??_GCInternetSharingStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006E18C
 * Callers:
 *     ??_ECInternetSharingStatus@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180013650 (--_ECInternetSharingStatus@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInternetSharingStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x18006DBB4 (--1CInternetSharingStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInternetSharingStatus *__fastcall SystemSettings::DataModel::CInternetSharingStatus::`scalar deleting destructor'(
        SystemSettings::DataModel::CInternetSharingStatus *this,
        char a2)
{
  SystemSettings::DataModel::CInternetSharingStatus::~CInternetSharingStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
