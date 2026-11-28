/*
 * XREFs of ??1?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@UEAA@XZ @ 0x180399338
 * Callers:
 *     ??_E?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@UEAAPEAXI@Z @ 0x1803995E0 (--_E-$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::~CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>(
        __int64 a1,
        volatile int *a2)
{
  unsigned int result; // eax

  *(_QWORD *)a1 = &CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::`vftable';
  result = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 16), a2);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
