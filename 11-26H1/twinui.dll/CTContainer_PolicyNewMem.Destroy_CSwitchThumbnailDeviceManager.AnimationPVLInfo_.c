/*
 * XREFs of ??$Destroy@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@CTContainer_PolicyNewMem@@SAXPEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@Z
 * Callers:
 *     ??1?$CAutoMemPtr@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@QEAA@XZ
 *     ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z
 * Callees:
 *     ??1AnimationPVLInfo@CSwitchThumbnailDeviceManager@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CTContainer_PolicyNewMem::Destroy<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(
        CSwitchThumbnailDeviceManager::AnimationPVLInfo *a1)
{
  if ( a1 )
  {
    CSwitchThumbnailDeviceManager::AnimationPVLInfo::~AnimationPVLInfo(a1);
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  }
}
