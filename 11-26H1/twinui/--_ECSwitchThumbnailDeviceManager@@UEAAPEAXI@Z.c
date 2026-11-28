/*
 * XREFs of ??_ECSwitchThumbnailDeviceManager@@UEAAPEAXI@Z @ 0x1800C58C4
 * Callers:
 *     ??_ECSwitchThumbnailDeviceManager@@WBI@EAAPEAXI@Z @ 0x1801BC4E0 (--_ECSwitchThumbnailDeviceManager@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSwitchThumbnailDeviceManager@@UEAA@XZ @ 0x1800382CC (--1CSwitchThumbnailDeviceManager@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSwitchThumbnailDeviceManager *__fastcall CSwitchThumbnailDeviceManager::`vector deleting destructor'(
        CSwitchThumbnailDeviceManager *this,
        char a2)
{
  CSwitchThumbnailDeviceManager::~CSwitchThumbnailDeviceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x110);
  return this;
}
