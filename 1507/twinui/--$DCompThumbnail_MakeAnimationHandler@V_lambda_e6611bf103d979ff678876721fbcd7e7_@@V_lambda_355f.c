/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@@DCompThumbnailHelpers@@YAJV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804D2A58
 * Callers:
 *     ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@P81@EAAJN1PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D2F20 (--$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_e6611bf103d979ff678876721fbcd7e7_@@V.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CAnimationCallbackHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6f22581228340e3b562e5_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_e6611bf103d979ff678876721fbcd7e7_@@AEBV_lambda_355f714affe6f22581228340e3b562e5_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804D3368 (--0-$CAnimationCallbackHandler@V_lambda_e6611bf103d979ff678876721fbcd7e7_@@V_lambda_355f714affe6.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_355f714affe6f22581228340e3b562e5_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // rbx
  void *v9; // rax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int v11; // esi
  __int64 v12; // rdi

  *a4 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9
    && (v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_355f714affe6f22581228340e3b562e5_>::CAnimationCallbackHandler<_lambda_e6611bf103d979ff678876721fbcd7e7_,_lambda_355f714affe6f22581228340e3b562e5_>(
                                                                    v9,
                                                                    a1,
                                                                    a2,
                                                                    a3),
        (v6 = v10) != 0LL) )
  {
    v11 = (**v10)(v10, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v6 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v6)[2])(v6);
  v12 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v11;
}
