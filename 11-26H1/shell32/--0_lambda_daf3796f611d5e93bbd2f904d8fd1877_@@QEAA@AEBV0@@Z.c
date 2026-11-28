/*
 * XREFs of ??0_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@AEBV0@@Z @ 0x1804FE9F4
 * Callers:
 *     ??$Make@V?$CTaskWrapper@AEAV_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@@Z @ 0x1804FE230 (--$Make@V-$CTaskWrapper@AEAV_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@@ComTaskPool@Internal@Win.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800546AC (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z @ 0x1804FEBAC (--0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z.c)
 */

_lambda_daf3796f611d5e93bbd2f904d8fd1877_ *__fastcall _lambda_daf3796f611d5e93bbd2f904d8fd1877_::_lambda_daf3796f611d5e93bbd2f904d8fd1877_(
        _lambda_daf3796f611d5e93bbd2f904d8fd1877_ *this,
        const struct _lambda_daf3796f611d5e93bbd2f904d8fd1877_ *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _OWORD *v6; // rax
  __int64 v7; // rdx
  _OWORD *v8; // rcx
  __int128 v9; // xmm1
  _lambda_daf3796f611d5e93bbd2f904d8fd1877_ *result; // rax

  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(this, a2);
  CTranscodedImage::AsyncTranscodeCallback::AsyncTranscodeCallback(
    (CTranscodedImage::AsyncTranscodeCallback *)(v5 + 16),
    (const struct CTranscodedImage::AsyncTranscodeCallback *)(v4 + 16));
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)this + 6, (_QWORD *)a2 + 6);
  v6 = (_OWORD *)((char *)this + 66);
  v7 = 2LL;
  *((_BYTE *)this + 64) = *((_BYTE *)a2 + 64);
  v8 = (_OWORD *)((char *)a2 + 66);
  do
  {
    *v6 = *v8;
    v6[1] = v8[1];
    v6[2] = v8[2];
    v6[3] = v8[3];
    v6[4] = v8[4];
    v6[5] = v8[5];
    v6[6] = v8[6];
    v9 = v8[7];
    v8 += 8;
    v6[7] = v9;
    v6 += 8;
    --v7;
  }
  while ( v7 );
  result = this;
  *(_OWORD *)((char *)this + 322) = *(_OWORD *)((char *)a2 + 322);
  *(_OWORD *)((char *)this + 338) = *(_OWORD *)((char *)a2 + 338);
  *(_OWORD *)((char *)this + 354) = *(_OWORD *)((char *)a2 + 354);
  *(_OWORD *)((char *)this + 370) = *(_OWORD *)((char *)a2 + 370);
  return result;
}
