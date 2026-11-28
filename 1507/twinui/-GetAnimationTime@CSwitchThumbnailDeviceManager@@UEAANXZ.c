/*
 * XREFs of ?GetAnimationTime@CSwitchThumbnailDeviceManager@@UEAANXZ @ 0x180092D20
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800904A0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 * Callees:
 *     ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x1801B65B0 (-_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 */

double __fastcall CSwitchThumbnailDeviceManager::GetAnimationTime(CSwitchThumbnailDeviceManager *this)
{
  if ( !*((_DWORD *)this + 29) )
    CSwitchThumbnailDeviceManager::_UpdateAnimationTime((CSwitchThumbnailDeviceManager *)((char *)this - 64));
  return *((double *)this + 15);
}
