/*
 * XREFs of ?OnFactoryDestroyed@CSwitchThumbnailDeviceManager@@UEAAXXZ @ 0x180092FB0
 * Callers:
 *     ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800935C0 (--_ECSwitchThumbnailFactory@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailDeviceManager::OnFactoryDestroyed(CSwitchThumbnailDeviceManager *this)
{
  if ( (*((_DWORD *)this + 28))-- == 1 && (*((_BYTE *)this + 148) & 1) == 0 )
    CSwitchThumbnailDeviceManager::_DestroyDevice((CSwitchThumbnailDeviceManager *)((char *)this - 64));
}
