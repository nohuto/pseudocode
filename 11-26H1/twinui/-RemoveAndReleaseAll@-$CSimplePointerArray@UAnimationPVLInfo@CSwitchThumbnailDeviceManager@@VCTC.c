/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QEAAXXZ @ 0x18003903C
 * Callers:
 *     ??1?$CSimplePointerArray@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QEAA@XZ @ 0x18003893C (--1-$CSimplePointerArray@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@VCTContainer_PolicyNew.c)
 * Callees:
 *     ??1AnimationPVLInfo@CSwitchThumbnailDeviceManager@@QEAA@XZ @ 0x1800390A0 (--1AnimationPVLInfo@CSwitchThumbnailDeviceManager@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CSimplePointerArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::RemoveAndReleaseAll(
        _QWORD *a1)
{
  unsigned __int64 i; // rbx
  void *v3; // rsi

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(void **)(*a1 + 8 * i);
    if ( v3 )
    {
      CSwitchThumbnailDeviceManager::AnimationPVLInfo::~AnimationPVLInfo(*(CSwitchThumbnailDeviceManager::AnimationPVLInfo **)(*a1 + 8 * i));
      operator delete(v3, (const struct std::nothrow_t *)0x18);
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a1);
}
