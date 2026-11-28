/*
 * XREFs of ??$MakeAndInitialize@VCContentTransform@@V1@PEAUIDCompositionDevice@@PEAUMBFSceneNode@@V?$ComPtrRef@V?$ComPtr@UIDCompositionTranslateTransform@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCContentTransform@@@WRL@Microsoft@@@012@$$QEAPEAUIDCompositionDevice@@$$QEAPEAUMBFSceneNode@@$$QEAV?$ComPtrRef@V?$ComPtr@UIDCompositionTranslateTransform@@@WRL@Microsoft@@@012@@Z @ 0x18055DF98
 * Callers:
 *     ?_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18055FD24 (-_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCContentTransform@@V1@PEAUIDCompositionDevice@@PEAUMBFSceneNode@@V?$ComPtrRef@V?$ComPtr@UIDCompositionTranslateTransform@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAVCContentTransform@@$$QEAPEAUIDCompositionDevice@@$$QEAPEAUMBFSceneNode@@$$QEAV?$ComPtrRef@V?$ComPtr@UIDCompositionTranslateTransform@@@WRL@Microsoft@@@012@@Z @ 0x18055DED4 (--$MakeAndInitialize@VCContentTransform@@V1@PEAUIDCompositionDevice@@PEAUMBFSceneNode@@V-$ComPtr.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContentTransform,CContentTransform,IDCompositionDevice *,MBFSceneNode *,Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDCompositionTranslateTransform>>>(
        __int64 *a1,
        struct IDCompositionDevice **a2,
        const struct MBFSceneNode **a3,
        __int64 **a4)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CContentTransform,CContentTransform,IDCompositionDevice *,MBFSceneNode *,Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDCompositionTranslateTransform>>>(
           (CContentTransform **)a1,
           a2,
           a3,
           a4);
}
