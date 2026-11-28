/*
 * XREFs of ??$Callback@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@@Z @ 0x180444220
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x180445020 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_65e747bbf5ace63318f6164edc5040ba_::_lambda_65e747bbf5ace63318f6164edc5040ba_ @ 0x180444940 (_lambda_65e747bbf5ace63318f6164edc5040ba_--_lambda_65e747bbf5ace63318f6164edc5040ba_.c)
 *     ??0?$InvokeHelper@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@@Z @ 0x180444A98 (--0-$InvokeHelper@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@$00@Details@WRL@M.c)
 *     _lambda_65e747bbf5ace63318f6164edc5040ba_::__lambda_65e747bbf5ace63318f6164edc5040ba_ @ 0x180444BF0 (_lambda_65e747bbf5ace63318f6164edc5040ba_--__lambda_65e747bbf5ace63318f6164edc5040ba_.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback<IAsyncCallback,_lambda_65e747bbf5ace63318f6164edc5040ba_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rdi
  __int64 v6; // rax
  _BYTE v8[96]; // [rsp+20h] [rbp-68h] BYREF

  v4 = 0LL;
  v5 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = lambda_65e747bbf5ace63318f6164edc5040ba_::_lambda_65e747bbf5ace63318f6164edc5040ba_(v8, a2);
    v4 = Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_65e747bbf5ace63318f6164edc5040ba_,1>::InvokeHelper<IAsyncCallback,_lambda_65e747bbf5ace63318f6164edc5040ba_,1>(
           v5,
           v6);
  }
  *a1 = v4;
  lambda_65e747bbf5ace63318f6164edc5040ba_::__lambda_65e747bbf5ace63318f6164edc5040ba_(a2);
  return a1;
}
