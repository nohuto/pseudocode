/*
 * XREFs of ??$DCompThumbnail_SetOpacityWithPreAndPostCallbacks@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D2CF8
 * Callers:
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D73C8 (-_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@P81@EAAJN1PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D2F20 (--$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V.c)
 *     _lambda_6b42048a5e589f2c373d4480f0af7436_::_lambda_6b42048a5e589f2c373d4480f0af7436_ @ 0x1804DA740 (_lambda_6b42048a5e589f2c373d4480f0af7436_--_lambda_6b42048a5e589f2c373d4480f0af7436_.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithPreAndPostCallbacks<_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_355f714affe6f22581228340e3b562e5_>(
        int a1,
        __int64 a2,
        int a3,
        __int128 *a4,
        __int64 *a5,
        __int64 a6)
{
  __int64 *v6; // rsi
  __int64 v9; // rax
  int v10; // r9d
  unsigned int v11; // eax
  __int64 v12; // rdi
  unsigned int v13; // ebp
  __int128 v15; // [rsp+40h] [rbp-28h] BYREF

  v6 = a5;
  v15 = *a4;
  v9 = lambda_6b42048a5e589f2c373d4480f0af7436_::_lambda_6b42048a5e589f2c373d4480f0af7436_(&a5, a5);
  v11 = DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks<double,_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_355f714affe6f22581228340e3b562e5_>(
          a1,
          a6,
          a3,
          v10,
          (__int64)&v15,
          v9,
          a6);
  v12 = *v6;
  v13 = v11;
  if ( *v6 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v13;
}
