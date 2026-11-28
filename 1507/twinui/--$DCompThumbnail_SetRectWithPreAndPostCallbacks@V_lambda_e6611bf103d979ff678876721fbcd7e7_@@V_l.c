/*
 * XREFs of ??$DCompThumbnail_SetRectWithPreAndPostCallbacks@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D2DA8
 * Callers:
 *     ?_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D73C8 (-_Update@CDropFeedbackItem@@AEAAJW4DCompThumbnailAnimation@@PEAUIDCompBatchAnimationCallback@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_::_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_ @ 0x1803A4FF4 (_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_--_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_.c)
 *     ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@AEBUtagRECT@@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@P81@EAAJ12PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D2E50 (--$DCompThumbnail_SetValueWithPreAndPostCallbacks@AEBUtagRECT@@V_lambda_e6611bf103d979ff67887672.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetRectWithPreAndPostCallbacks<_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_>(
        int a1,
        int a2,
        int a3,
        __int128 *a4,
        __int64 *a5,
        __int64 a6)
{
  __int64 v9; // rax
  unsigned int v10; // eax
  __int64 v11; // rdi
  unsigned int v12; // esi
  __int128 v14; // [rsp+40h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-18h] BYREF

  v14 = *a4;
  v9 = lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_::_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_((__int64)&v15, (__int64)a5);
  v10 = DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks<tagRECT const &,_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_6ed234eeca4d9ca9c1e9ea9423e44d27_>(
          a1,
          a2,
          a3,
          a6,
          (__int64)&v14,
          v9,
          a6);
  v11 = *a5;
  v12 = v10;
  if ( *a5 )
  {
    *a5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v12;
}
