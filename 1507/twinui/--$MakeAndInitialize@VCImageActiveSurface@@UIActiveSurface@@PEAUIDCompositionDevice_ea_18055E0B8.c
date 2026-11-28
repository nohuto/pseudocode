/*
 * XREFs of ??$MakeAndInitialize@VCImageActiveSurface@@UIActiveSurface@@PEAUIDCompositionDevice@@PEAUMBFAsset@@AEAPEAVCMotionBackgroundData@@AEAKAEAK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIActiveSurface@@@WRL@Microsoft@@@012@$$QEAPEAUIDCompositionDevice@@$$QEAPEAUMBFAsset@@AEAPEAVCMotionBackgroundData@@AEAK4@Z @ 0x18055E0B8
 * Callers:
 *     ?_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18055FD24 (-_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCImageActiveSurface@@UIActiveSurface@@PEAUIDCompositionDevice@@PEAUMBFAsset@@AEAPEAVCMotionBackgroundData@@AEAKAEAK@Details@WRL@Microsoft@@YAJPEAPEAUIActiveSurface@@$$QEAPEAUIDCompositionDevice@@$$QEAPEAUMBFAsset@@AEAPEAVCMotionBackgroundData@@AEAK4@Z @ 0x18055DFEC (--$MakeAndInitialize@VCImageActiveSurface@@UIActiveSurface@@PEAUIDCompositionDevice@@PEAUMBFAsse.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImageActiveSurface,IActiveSurface,IDCompositionDevice *,MBFAsset *,CMotionBackgroundData * &,unsigned long &,unsigned long &>(
        __int64 *a1,
        struct IDCompositionDevice **a2,
        const struct MBFAsset **a3,
        struct CMotionBackgroundData **a4,
        unsigned int *a5,
        unsigned int *a6)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CImageActiveSurface,IActiveSurface,IDCompositionDevice *,MBFAsset *,CMotionBackgroundData * &,unsigned long &,unsigned long &>(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6);
}
