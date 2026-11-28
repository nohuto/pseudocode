/*
 * XREFs of _lambda_baa43ed93dffb7753660b07d642815c7_::_lambda_baa43ed93dffb7753660b07d642815c7_ @ 0x1803990F0
 * Callers:
 *     ??0?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@QEAA@AEBV_lambda_baa43ed93dffb7753660b07d642815c7_@@@Z @ 0x180399198 (--0-$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@QEAA@AEBV_lambda.c)
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180399990 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall lambda_baa43ed93dffb7753660b07d642815c7_::_lambda_baa43ed93dffb7753660b07d642815c7_(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(a1);
  a1[1] = a2[1];
  return a1;
}
