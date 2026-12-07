/*
 * XREFs of ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ
 */

double __fastcall CSwitchThumbnailDeviceManager::GetAnimationTime(CSwitchThumbnailDeviceManager *this)
{
  CSwitchThumbnailDeviceManager *v2; // rcx

  v2 = (CSwitchThumbnailDeviceManager *)((char *)this - 88);
  if ( !*((_DWORD *)v2 + 57) )
  {
    CSwitchThumbnailDeviceManager::_UpdateAnimationTime(v2);
  }
  return *((double *)this + 18);
}
