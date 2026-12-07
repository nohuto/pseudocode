/*
 * XREFs of ??1?$CAutoMemPtr@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@QEAA@XZ
 * Callers:
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$3
 * Callees:
 *     ??$Destroy@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@CTContainer_PolicyNewMem@@SAXPEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@Z
 */

void __fastcall CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo>::~CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(
        CSwitchThumbnailDeviceManager::AnimationPVLInfo **a1)
{
  CSwitchThumbnailDeviceManager::AnimationPVLInfo *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CTContainer_PolicyNewMem::Destroy<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(v2);
}
