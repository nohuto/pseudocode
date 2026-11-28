/*
 * XREFs of ??$Destroy@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@CTContainer_PolicyNewMem@@SAXPEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@Z @ 0x180038F4C
 * Callers:
 *     ??1?$CAutoMemPtr@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@QEAA@XZ @ 0x180038960 (--1-$CAutoMemPtr@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@QEAA@XZ.c)
 *     ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x180038B64 (-_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z.c)
 * Callees:
 *     ??1AnimationPVLInfo@CSwitchThumbnailDeviceManager@@QEAA@XZ @ 0x1800390A0 (--1AnimationPVLInfo@CSwitchThumbnailDeviceManager@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
