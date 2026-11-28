/*
 * XREFs of ??0_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@AEBV?$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@AEBUAsyncTranscodeCallback@CTranscodedImage@@AEBV?$shared_ptr@U?$atomic@_N@std@@@2@AEB_NAEAY0IA@$$CBGAEAY0CA@$$CBG@Z @ 0x1804FEAD4
 * Callers:
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x180503A5C (-_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800546AC (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z @ 0x1804FEBAC (--0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall _lambda_daf3796f611d5e93bbd2f904d8fd1877_::_lambda_daf3796f611d5e93bbd2f904d8fd1877_(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        _BYTE *a5,
        _OWORD *a6,
        _OWORD *a7)
{
  __int64 v9; // rcx
  const struct CTranscodedImage::AsyncTranscodeCallback *v10; // r8
  __int64 v12; // rdx
  _OWORD *v13; // rax
  __int128 v14; // xmm1
  __int64 result; // rax

  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)a1, a2);
  CTranscodedImage::AsyncTranscodeCallback::AsyncTranscodeCallback(
    (CTranscodedImage::AsyncTranscodeCallback *)(v9 + 16),
    v10);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)(a1 + 48), a4);
  v12 = 2LL;
  *(_BYTE *)(a1 + 64) = *a5;
  v13 = (_OWORD *)(a1 + 66);
  do
  {
    *v13 = *a6;
    v13[1] = a6[1];
    v13[2] = a6[2];
    v13[3] = a6[3];
    v13[4] = a6[4];
    v13[5] = a6[5];
    v13[6] = a6[6];
    v14 = a6[7];
    a6 += 8;
    v13[7] = v14;
    v13 += 8;
    --v12;
  }
  while ( v12 );
  *(_OWORD *)(a1 + 322) = *a7;
  *(_OWORD *)(a1 + 338) = a7[1];
  *(_OWORD *)(a1 + 354) = a7[2];
  result = a1;
  *(_OWORD *)(a1 + 370) = a7[3];
  return result;
}
