/*
 * XREFs of ??$DCompThumbnail_SetOpacityWithCallback@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA2CC
 * Callers:
 *     ?SetWillTerminate@CDragVisual@@UEAAXXZ @ 0x1804DCB10 (-SetWillTerminate@CDragVisual@@UEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@P81@EAAJN1PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA350 (--$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V.c)
 *     _lambda_6b42048a5e589f2c373d4480f0af7436_::_lambda_6b42048a5e589f2c373d4480f0af7436_ @ 0x1804DA740 (_lambda_6b42048a5e589f2c373d4480f0af7436_--_lambda_6b42048a5e589f2c373d4480f0af7436_.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback<_lambda_6b42048a5e589f2c373d4480f0af7436_>(
        int a1,
        __int64 a2,
        char a3,
        __int64 *a4)
{
  __int64 v6; // rax
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // eax
  __int64 v11; // rdi
  unsigned int v12; // ebp
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v6 = lambda_6b42048a5e589f2c373d4480f0af7436_::_lambda_6b42048a5e589f2c373d4480f0af7436_(&v15, a4);
  v10 = DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks<double,_lambda_70c2e70520a34ec314a024c9ffc5223e_,_lambda_6b42048a5e589f2c373d4480f0af7436_>(
          a1,
          v7,
          v8,
          v9,
          a3,
          v6);
  v11 = *a4;
  v12 = v10;
  if ( *a4 )
  {
    *a4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v12;
}
