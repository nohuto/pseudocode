/*
 * XREFs of ??1?$CAutoMemPtr@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@QEAA@XZ @ 0x180038960
 * Callers:
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$3 @ 0x1803BE6DF (_CSwitchThumbnailDeviceManager--_LoadPVLInfoForTarget_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo>::~CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyNewMem::Destroy<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(v2);
}
