/*
 * XREFs of ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x1801BCB50
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x180086644 (-_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 */

double __fastcall CSwitchThumbnailDeviceManager::GetAnimationTime(CSwitchThumbnailDeviceManager *this)
{
  CSwitchThumbnailDeviceManager *v2; // rcx

  v2 = (CSwitchThumbnailDeviceManager *)((char *)this - 88);
  if ( !*((_DWORD *)v2 + 57) )
    CSwitchThumbnailDeviceManager::_UpdateAnimationTime(v2);
  return *((double *)this + 18);
}
