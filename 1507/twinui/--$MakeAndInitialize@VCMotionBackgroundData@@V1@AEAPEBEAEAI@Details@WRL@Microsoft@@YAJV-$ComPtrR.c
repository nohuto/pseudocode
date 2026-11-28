/*
 * XREFs of ??$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEBEAEAI@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMotionBackgroundData@@@WRL@Microsoft@@@012@AEAPEBEAEAI@Z @ 0x18055E358
 * Callers:
 *     ?_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18055FD24 (-_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEBEAEAI@Details@WRL@Microsoft@@YAJPEAPEAVCMotionBackgroundData@@AEAPEBEAEAI@Z @ 0x18055E29C (--$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEBEAEAI@Details@WRL@Microsoft@@YAJPEAPEAVCMo.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMotionBackgroundData,CMotionBackgroundData,unsigned char const * &,unsigned int &>(
        __int64 *a1,
        __int64 *a2,
        unsigned int *a3)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CMotionBackgroundData,CMotionBackgroundData,unsigned char const * &,unsigned int &>(
           (CMotionBackgroundData **)a1,
           a2,
           a3);
}
