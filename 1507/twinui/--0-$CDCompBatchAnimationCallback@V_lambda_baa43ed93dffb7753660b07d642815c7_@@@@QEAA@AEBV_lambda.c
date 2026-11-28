/*
 * XREFs of ??0?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@QEAA@AEBV_lambda_baa43ed93dffb7753660b07d642815c7_@@@Z @ 0x180399198
 * Callers:
 *     ??$CDCompBatchAnimationCallback_CreateInstance@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@YAJV_lambda_baa43ed93dffb7753660b07d642815c7_@@PEAPEAUIDCompBatchAnimationCallback@@@Z @ 0x180398EE8 (--$CDCompBatchAnimationCallback_CreateInstance@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@YAJ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_baa43ed93dffb7753660b07d642815c7_::_lambda_baa43ed93dffb7753660b07d642815c7_ @ 0x1803990F0 (_lambda_baa43ed93dffb7753660b07d642815c7_--_lambda_baa43ed93dffb7753660b07d642815c7_.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>(
        __int64 a1,
        __int64 *a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi
  __int64 result; // rax

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompBatchAnimationCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::`vftable';
  lambda_baa43ed93dffb7753660b07d642815c7_::_lambda_baa43ed93dffb7753660b07d642815c7_((__int64 *)(a1 + 16), a2);
  *(_DWORD *)(a1 + 32) = 0;
  result = a1;
  *(_DWORD *)(a1 + 36) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  return result;
}
