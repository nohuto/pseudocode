/*
 * XREFs of ??$MakeAndInitialize@VCStoryboard@@V1@PEAUIDCompositionDevice@@AEAM@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCStoryboard@@@WRL@Microsoft@@@012@$$QEAPEAUIDCompositionDevice@@AEAM@Z @ 0x18055E504
 * Callers:
 *     ?_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18055FD24 (-_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCStoryboard@@V1@PEAUIDCompositionDevice@@AEAM@Details@WRL@Microsoft@@YAJPEAPEAVCStoryboard@@$$QEAPEAUIDCompositionDevice@@AEAM@Z @ 0x18055E44C (--$MakeAndInitialize@VCStoryboard@@V1@PEAUIDCompositionDevice@@AEAM@Details@WRL@Microsoft@@YAJPE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CStoryboard,CStoryboard,IDCompositionDevice *,float &>(
        __int64 *a1,
        __int64 *a2,
        int *a3)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CStoryboard,CStoryboard,IDCompositionDevice *,float &>(a1, a2, a3);
}
