/*
 * XREFs of ??$DCompThumbnail_MakeAnimationHandler@V_lambda_3a0ad92b0009648bf463c86bf53fb742_@@V_lambda_e958541bef8753e58fe582e00e555c87_@@@DCompThumbnailHelpers@@YAJV_lambda_3a0ad92b0009648bf463c86bf53fb742_@@V_lambda_e958541bef8753e58fe582e00e555c87_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804D9EB4
 * Callers:
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_e958541bef8753e58fe582e00e555c87_@@@DCompThumbnailHelpers@@YAJV_lambda_e958541bef8753e58fe582e00e555c87_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1804DA10C (--$DCompThumbnail_MakeAnimationHandler@V_lambda_e958541bef8753e58fe582e00e555c87_@@@DCompThumbna.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CAnimationCallbackHandler@V_lambda_3a0ad92b0009648bf463c86bf53fb742_@@V_lambda_e958541bef8753e58fe582e00e555c87_@@@DCompThumbnailHelpers@@QEAA@AEBV_lambda_3a0ad92b0009648bf463c86bf53fb742_@@AEBV_lambda_e958541bef8753e58fe582e00e555c87_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1804DA764 (--0-$CAnimationCallbackHandler@V_lambda_3a0ad92b0009648bf463c86bf53fb742_@@V_lambda_e958541bef87.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_3a0ad92b0009648bf463c86bf53fb742_,_lambda_e958541bef8753e58fe582e00e555c87_>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, _QWORD *); // rbx
  void *v7; // rax
  __int64 v8; // rdx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int v10; // esi

  *a4 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7
    && (v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_3a0ad92b0009648bf463c86bf53fb742_,_lambda_e958541bef8753e58fe582e00e555c87_>::CAnimationCallbackHandler<_lambda_3a0ad92b0009648bf463c86bf53fb742_,_lambda_e958541bef8753e58fe582e00e555c87_>(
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v10;
}
