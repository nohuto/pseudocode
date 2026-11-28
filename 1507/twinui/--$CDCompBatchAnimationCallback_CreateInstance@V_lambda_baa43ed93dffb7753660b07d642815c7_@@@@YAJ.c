/*
 * XREFs of ??$CDCompBatchAnimationCallback_CreateInstance@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@YAJV_lambda_baa43ed93dffb7753660b07d642815c7_@@PEAPEAUIDCompBatchAnimationCallback@@@Z @ 0x180398EE8
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180399990 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@QEAA@AEBV_lambda_baa43ed93dffb7753660b07d642815c7_@@@Z @ 0x180399198 (--0-$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@QEAA@AEBV_lambda.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback_CreateInstance<_lambda_baa43ed93dffb7753660b07d642815c7_>(
        CEdgeUiInput **a1,
        _QWORD *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rbx
  void *v5; // rax
  volatile int *v6; // rdx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rax
  unsigned int v8; // esi

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>(
                                                                   v5,
                                                                   a1),
        (v4 = v7) != 0LL) )
  {
    v8 = (**v7)(v7, &GUID_53204493_9170_4f30_be0e_211392a4618e, a2);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v4 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v4)[2])(v4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1, v6);
  return v8;
}
