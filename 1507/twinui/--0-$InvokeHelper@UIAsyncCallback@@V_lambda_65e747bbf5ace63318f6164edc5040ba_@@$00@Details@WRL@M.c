/*
 * XREFs of ??0?$InvokeHelper@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@@Z @ 0x180444A98
 * Callers:
 *     ??$Callback@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@@Z @ 0x180444220 (--$Callback@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_65e747bbf5ace63318f6164edc5040ba_::_lambda_65e747bbf5ace63318f6164edc5040ba_ @ 0x180444940 (_lambda_65e747bbf5ace63318f6164edc5040ba_--_lambda_65e747bbf5ace63318f6164edc5040ba_.c)
 *     _lambda_65e747bbf5ace63318f6164edc5040ba_::__lambda_65e747bbf5ace63318f6164edc5040ba_ @ 0x180444BF0 (_lambda_65e747bbf5ace63318f6164edc5040ba_--__lambda_65e747bbf5ace63318f6164edc5040ba_.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_65e747bbf5ace63318f6164edc5040ba_,1>::InvokeHelper<IAsyncCallback,_lambda_65e747bbf5ace63318f6164edc5040ba_,1>(
        __int64 a1,
        __int64 a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = &Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_65e747bbf5ace63318f6164edc5040ba_,1>::`vftable';
  lambda_65e747bbf5ace63318f6164edc5040ba_::_lambda_65e747bbf5ace63318f6164edc5040ba_(a1 + 16, a2);
  lambda_65e747bbf5ace63318f6164edc5040ba_::__lambda_65e747bbf5ace63318f6164edc5040ba_(a2);
  return a1;
}
