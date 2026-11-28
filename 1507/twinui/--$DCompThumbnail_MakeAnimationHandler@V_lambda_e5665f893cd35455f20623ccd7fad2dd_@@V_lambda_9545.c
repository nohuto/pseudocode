/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_e5665f893cd35455f20623ccd7fad2dd_@@V_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@@DCompThumbnailHelpers@@YAJV_lambda_e5665f893cd35455f20623ccd7fad2dd_@@V_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180398FFC
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@@DCompThumbnailHelpers@@YAJV_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180398F98 (--$DCompThumbnail_MakeAnimationHandler@V_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@@DCompThumbna.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CAnimationCallbackHandler@V_lambda_e5665f893cd35455f20623ccd7fad2dd_@@V_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_e5665f893cd35455f20623ccd7fad2dd_@@AEBV_lambda_9545451bdc363a9a6a1dac92ef02d9db_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180399128 (--0-$CAnimationCallbackHandler@V_lambda_e5665f893cd35455f20623ccd7fad2dd_@@V_lambda_9545451bdc36.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_e5665f893cd35455f20623ccd7fad2dd_,_lambda_9545451bdc363a9a6a1dac92ef02d9db_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // rbx
  void *v8; // rax
  __int64 v9; // rdx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int v11; // esi

  *a4 = 0LL;
  v5 = 0LL;
  v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8
    && (v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_e5665f893cd35455f20623ccd7fad2dd_,_lambda_9545451bdc363a9a6a1dac92ef02d9db_>::CAnimationCallbackHandler<_lambda_e5665f893cd35455f20623ccd7fad2dd_,_lambda_9545451bdc363a9a6a1dac92ef02d9db_>(
                                                                    v8,
                                                                    v9,
                                                                    a2,
                                                                    a3),
        (v5 = v10) != 0LL) )
  {
    v11 = (**v10)(v10, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v5 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v5)[2])(v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v11;
}
