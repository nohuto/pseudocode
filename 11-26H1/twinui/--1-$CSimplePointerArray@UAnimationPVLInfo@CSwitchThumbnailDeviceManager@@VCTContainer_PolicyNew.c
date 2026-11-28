/*
 * XREFs of ??1?$CSimplePointerArray@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QEAA@XZ @ 0x18003893C
 * Callers:
 *     ??1CSwitchThumbnailDeviceManager@@UEAA@XZ @ 0x1800382CC (--1CSwitchThumbnailDeviceManager@@UEAA@XZ.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QEAAXXZ @ 0x18003903C (-RemoveAndReleaseAll@-$CSimplePointerArray@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@VCTC.c)
 */

void __fastcall CSimplePointerArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::~CSimplePointerArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>(
        __int64 a1)
{
  CSimplePointerArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::RemoveAndReleaseAll();
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(a1);
}
