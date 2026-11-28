/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@@DCompThumbnailHelpers@@YAJV_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804D9F64
 * Callers:
 *     ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@P81@EAAJN1PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA350 (--$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CAnimationCallbackHandler@V_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42048a5e589f2c373d4480f0af7436_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_70c2e70520a34ec314a024c9ffc5223e_@@AEBV_lambda_6b42048a5e589f2c373d4480f0af7436_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA7D4 (--0-$CAnimationCallbackHandler@V_lambda_70c2e70520a34ec314a024c9ffc5223e_@@V_lambda_6b42048a5e58.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_70c2e70520a34ec314a024c9ffc5223e_,_lambda_6b42048a5e589f2c373d4480f0af7436_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // rbx
  void *v7; // rax
  __int64 v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int v10; // ebp
  __int64 v11; // rdi

  *a4 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7
    && (v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_70c2e70520a34ec314a024c9ffc5223e_,_lambda_6b42048a5e589f2c373d4480f0af7436_>::CAnimationCallbackHandler<_lambda_70c2e70520a34ec314a024c9ffc5223e_,_lambda_6b42048a5e589f2c373d4480f0af7436_>(
                                                                   v7,
                                                                   v8,
                                                                   a2,
                                                                   0LL),
        (v5 = v9) != 0LL) )
  {
    v10 = (**v9)(v9, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, a4);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v5)[2])(v5);
  v11 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v10;
}
