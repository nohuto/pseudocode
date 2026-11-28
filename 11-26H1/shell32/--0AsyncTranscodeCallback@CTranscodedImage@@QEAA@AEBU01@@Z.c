/*
 * XREFs of ??0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z @ 0x1804FEBAC
 * Callers:
 *     ??0_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@AEBV0@@Z @ 0x1804FE9F4 (--0_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@AEBV0@@Z.c)
 *     ??0_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@AEBV?$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@AEBUAsyncTranscodeCallback@CTranscodedImage@@AEBV?$shared_ptr@U?$atomic@_N@std@@@2@AEB_NAEAY0IA@$$CBGAEAY0CA@$$CBG@Z @ 0x1804FEAD4 (--0_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@AEBV-$shared_ptr@UAsyncTranscodeResult@CTrans.c)
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x180503A5C (-_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800546AC (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 */

CTranscodedImage::AsyncTranscodeCallback *__fastcall CTranscodedImage::AsyncTranscodeCallback::AsyncTranscodeCallback(
        CTranscodedImage::AsyncTranscodeCallback *this,
        const struct CTranscodedImage::AsyncTranscodeCallback *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)this);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)this + 2, (_QWORD *)a2 + 2);
  return this;
}
