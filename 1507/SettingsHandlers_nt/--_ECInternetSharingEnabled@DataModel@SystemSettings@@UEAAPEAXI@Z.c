/*
 * XREFs of ??_ECInternetSharingEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006DF60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInternetSharingEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18006D158 (--1CInternetSharingEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CInternetSharingEnabled *__fastcall SystemSettings::DataModel::CInternetSharingEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CInternetSharingEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CInternetSharingEnabled::~CInternetSharingEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
