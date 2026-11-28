/*
 * XREFs of ??_ECSwitchThumbnailDeviceManager@@UEAAPEAXI@Z @ 0x18012AD9C
 * Callers:
 *     ??_ECSwitchThumbnailDeviceManager@@WBA@EAAPEAXI@Z @ 0x18014FE30 (--_ECSwitchThumbnailDeviceManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSwitchThumbnailDeviceManager@@UEAA@XZ @ 0x18012AC80 (--1CSwitchThumbnailDeviceManager@@UEAA@XZ.c)
 */

CSwitchThumbnailDeviceManager *__fastcall CSwitchThumbnailDeviceManager::`vector deleting destructor'(
        CSwitchThumbnailDeviceManager *this,
        char a2)
{
  CSwitchThumbnailDeviceManager::~CSwitchThumbnailDeviceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
